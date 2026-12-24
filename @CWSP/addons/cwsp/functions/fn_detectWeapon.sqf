/*
    Covenant Weapon Security Protocol
    Starts the failsafe when an unauthorized unit takes a protected weapon.
*/

params ["_unit", "_item"];

if (!CWSP_enabled) exitWith {};
if !([_item] call CWSP_fnc_isRestricted) exitWith {};
if ([_unit] call CWSP_fnc_isAuthorized) exitWith {};

// Remember what was picked up. Weapons issued by the mission itself are never flagged.
private _flagged = (_unit getVariable ["CWSP_flagged", []]) select { _x in weapons _unit };
_flagged pushBackUnique _item;
_unit setVariable ["CWSP_flagged", _flagged];

// A sequence is already running for a weapon the unit still holds: let it finish,
// otherwise picking up a second weapon would reset the countdown.
if (CWSP_activeWeapon isNotEqualTo "" && {CWSP_activeWeapon in weapons _unit}) exitWith {};

CWSP_activeWeapon = _item;
[_unit, _item] spawn CWSP_fnc_startFailsafe;
