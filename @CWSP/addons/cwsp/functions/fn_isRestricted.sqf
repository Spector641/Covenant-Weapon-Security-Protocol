/*
    Covenant Weapon Security Protocol
    Returns true if the given weapon class is protected.
*/

params [["_weapon", "", [""]]];

if (_weapon isEqualTo "" || {!isClass (configFile >> "CfgWeapons" >> _weapon)}) exitWith { false };

// Weapons that come with attachments have their own class, so check the base weapon as well.
private _classes = [toLowerANSI _weapon, toLowerANSI (_weapon call BIS_fnc_baseWeapon)];

if (_classes findIf { _x in CWSP_weaponNames } >= 0) exitWith { true };

// Only real weapons may match a prefix; CfgWeapons also contains uniforms, vests and attachments.
if !(getNumber (configFile >> "CfgWeapons" >> _weapon >> "type") in [1, 2, 4, 5]) exitWith { false };

CWSP_weaponPrefixes findIf
{
    private _prefix = _x;
    _classes findIf { _x find _prefix == 0 } >= 0
} >= 0
