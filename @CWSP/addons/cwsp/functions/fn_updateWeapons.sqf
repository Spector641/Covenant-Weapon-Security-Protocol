/*
    Covenant Weapon Security Protocol
    Rebuilds the protected weapon lookup from the current settings.

    Runs only when a setting changes, so picking up an item stays cheap.
*/

private _entries = [];
private _explosions = createHashMap;
private _useList = missionNamespace getVariable ["CWSP_useCovenantList", true];

{
    _x params ["_size", "_halo", "_weapons"];

    // Kept even when the list is off, so a Covenant weapon in the custom list still gets its own explosion.
    { _explosions set [toLowerANSI _x, [_size, _halo]]; } forEach _weapons;
    if (_useList) then { _entries append _weapons; };
} forEach (call compile preprocessFileLineNumbers "addons\cwsp\functions\cwsp_weapons.sqf");

// Quotes and brackets count as separators too, so a pasted SQF array also works.
private _separators = " ,;[]""'" + toString [9, 10, 13];
_entries append ((missionNamespace getVariable ["CWSP_customWeapons", ""]) splitString _separators);

private _names = [];
private _prefixes = [];

{
    private _entry = toLowerANSI _x;
    private _star = _entry find "*";

    if (_star < 0) then
    {
        _names pushBackUnique _entry;
    }
    else
    {
        // A lone * would protect every weapon in the game, so it is ignored.
        if (_star > 0) then { _prefixes pushBackUnique (_entry select [0, _star]); };
    };
} forEach _entries;

CWSP_weaponNames = _names;
CWSP_weaponPrefixes = _prefixes;
CWSP_weaponExplosions = _explosions;
