/*
    Covenant Weapon Security Protocol
    Aborts the failsafe sequence and alerts the user.
*/

private _id = CWSP_sequenceId;

[
"
<t align='center' color='#66FF66'>
FAILSAFE CANCELLED
</t>

<br/><br/>

<t align='center'>Weapon released before activation.</t>
"
] call CWSP_fnc_showWarning;

sleep 2;

// Leave the hint alone if a new sequence started while this message was showing.
if (CWSP_sequenceId == _id) then { hintSilent ""; };
