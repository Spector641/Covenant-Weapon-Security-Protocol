/*
    Covenant Weapon Security Protocol
    Runs the biometric failsafe sequence. Must be spawned.
*/

params ["_unit", "_weapon"];

// A newer sequence replaces an older one, so only one can ever be running.
CWSP_sequenceId = CWSP_sequenceId + 1;
CWSP_activeWeapon = _weapon;

private _id = CWSP_sequenceId;
private _result = "";

//--------------------------------------------------
// Helper: shows one stage and waits. Does nothing once the sequence has ended.
//--------------------------------------------------

private _stage =
{
    params ["_body", "_sound", "_duration"];

    if (_result isNotEqualTo "") exitWith {};

    [_body] call CWSP_fnc_showWarning;
    if (_sound isNotEqualTo "") then { [_sound] call CWSP_fnc_playAudio; };

    private _end = time + _duration;

    waitUntil
    {
        sleep 0.05;

        _result = switch (true) do
        {
            case (CWSP_sequenceId != _id): { "replaced" };
            case (!alive _unit): { "dead" };
            case !(_weapon in weapons _unit): { "released" };
            default { "" };
        };

        _result isNotEqualTo "" || {time >= _end}
    };
};

// The weapon can reach the unit's hands slightly after the pickup is reported.
private _grace = time + 1;
waitUntil { _weapon in weapons _unit || {time > _grace} };

//--------------------------------------------------
// Stage 1 - Warning
//--------------------------------------------------

[
"
<t align='center' color='#FFAA00'>
STATUS: WARNING
</t>

<br/><br/>

<t align='center'>
FOREIGN BIOMETRIC SIGNATURE DETECTED
</t>
", "warning", 1
] call _stage;

//--------------------------------------------------
// Stage 2 - Scan
//--------------------------------------------------

[
"
<t align='center'>
SCANNING...
</t>

<br/><br/>

<t align='center'>
SPECIES IDENTIFICATION
</t>

<br/><br/>

<t align='center' color='#FF4040'>
RESULT: UNAUTHORIZED USER
</t>
", "scan", 1
] call _stage;

//--------------------------------------------------
// Stage 3 - Countdown
//--------------------------------------------------

for "_i" from (round CWSP_countdown) to 1 step -1 do
{
    if (_result isNotEqualTo "") exitWith {};

    [
        format
        [
            "
            <t align='center' color='#FF4040'>
            AUTHENTICATION FAILED
            </t>

            <br/><br/>

            <t align='center'>
            FAILSAFE PROTOCOL ARMED
            </t>

            <br/><br/>

            <t align='center' size='2.2' color='#FFAA00'>%1</t>
            ",
            _i
        ], "countdown", 1
    ] call _stage;
};

//--------------------------------------------------
// Final Verification
//--------------------------------------------------

[
"
<t align='center' color='#FFAA00'>
FINAL BIOMETRIC VERIFICATION
</t>
", "", 0.5
] call _stage;

//--------------------------------------------------
// Ended early
//--------------------------------------------------

if (_result isEqualTo "replaced") exitWith {};

if (_result isEqualTo "dead") exitWith
{
    CWSP_activeWeapon = "";
    hintSilent "";
};

private _held = (_unit getVariable ["CWSP_flagged", []]) select { _x in weapons _unit };

if (_result isEqualTo "released") exitWith
{
    CWSP_activeWeapon = "";

    if (_held isEqualTo []) then
    {
        [] call CWSP_fnc_abortFailsafe;
    }
    else
    {
        // Another protected weapon was picked up in the meantime and is still held.
        [_unit, _held select 0] spawn CWSP_fnc_startFailsafe;
    };
};

//--------------------------------------------------
// Activated
//--------------------------------------------------

[
"
<t align='center' color='#FF0000' size='1.5'>
FAILSAFE ACTIVATED
</t>
"
] call CWSP_fnc_showWarning;

["activated"] call CWSP_fnc_playAudio;

sleep 0.3;

hintSilent "";

//--------------------------------------------------
// Effects
//--------------------------------------------------

_held pushBackUnique _weapon;
_unit setVariable ["CWSP_flagged", []];
[_unit, _held] call CWSP_fnc_playEffects;

if (CWSP_sequenceId == _id) then { CWSP_activeWeapon = ""; };
