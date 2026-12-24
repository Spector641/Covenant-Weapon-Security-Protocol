/*
    Covenant Weapon Security Protocol
    Watches the player's unit for picked up weapons.

    The handler follows the player to a new unit (respawn, team switch, late join).
*/

["unit",
{
    params ["_unit"];

    if (isNull _unit) exitWith {};

    _unit setVariable ["CWSP_takeHandler", _unit addEventHandler ["Take",
    {
        params ["_unit", "", "_item"];

        // A respawned unit inherits its old handlers. Only the newest one may act.
        if (_thisEventHandler != _unit getVariable ["CWSP_takeHandler", -1]) exitWith
        {
            _unit removeEventHandler ["Take", _thisEventHandler];
        };

        if (_unit isEqualTo player) then { [_unit, _item] call CWSP_fnc_detectWeapon; };
    }]];
}, true] call CBA_fnc_addPlayerEventHandler;
