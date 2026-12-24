/*
    Covenant Weapon Security Protocol
    Destroys the weapon(s) and sets off the explosion chosen in the settings.
*/

params ["_unit", "_weapons"];

if (_weapons isEqualType "") then { _weapons = [_weapons]; };

// The weapon may be in the unit's hands or stowed in its gear.
private _containers = [uniformContainer _unit, vestContainer _unit, backpackContainer _unit] select { !isNull _x };

{
    private _weapon = _x;

    _unit removeWeaponGlobal _weapon;
    { [_x, _weapon] call CBA_fnc_removeWeaponCargo; } forEach (_containers select { _weapon in weaponCargo _x });
} forEach _weapons;

private _ammo = [_weapons] call CWSP_fnc_selectExplosion;

if (_ammo isEqualTo "") exitWith {};

// AGL is what createVehicle expects; ATL would put the blast far too high on ships and piers.
private _position = ASLToAGL getPosASL _unit;
private _charge = createVehicle [_ammo, _position vectorAdd [0, 0, 0.5], [], 0, "CAN_COLLIDE"];

triggerAmmo _charge;

// Heavy armour or energy shields can stop a small blast, but the holder never survives the failsafe.
// Units that a mission has made invulnerable stay that way. OPTRE shields also work by making the
// wearer invulnerable, so an active shield is recognised by its own variables.
[_unit] spawn
{
    params ["_unit"];

    sleep 0.5;

    private _shielded = _unit getVariable ["OPTRE_suitActive", false] && {_unit getVariable ["OPTRE_suit_mode", "none"] isEqualTo "armor"};

    if (alive _unit && {isDamageAllowed _unit || _shielded}) then { _unit setDamage 1; };
};
