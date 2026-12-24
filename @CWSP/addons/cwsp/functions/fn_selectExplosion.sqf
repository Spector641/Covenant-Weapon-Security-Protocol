/*
    Covenant Weapon Security Protocol
    Returns the ammo class of the explosion for the given weapons, or "" for none.
*/

params ["_weapons"];

// Ordered by kill radius measured in the open: about 6 m, 10 m, 15 m, 30 m and 40 m.
// Each Halo explosion has the damage of the standard one of the same size.
private _standard = ["CWSP_Explosion_Tiny", "GrenadeHand", "DemoCharge_Remote_Ammo", "HelicopterExploBig", "Bo_GBU12_LGB"];

private _choice = switch (CWSP_explosion) do
{
    case 0: { [] };
    case 1: { [1, "CWSP_Halo_PlasmaGrenade"] };
    case 2: { [2, "CWSP_Halo_Supercombine"] };
    case 3: { [3, "CWSP_Halo_FuelRod"] };
    case 4: { [4, "CWSP_Halo_PlasmaMortar"] };

    // By weapon. When several weapons go off together, the biggest one decides.
    default
    {
        private _biggest = [-1, ""];

        {
            // Weapons that come with attachments have their own class, so check the base weapon as well.
            private _names = [toLowerANSI _x, toLowerANSI (_x call BIS_fnc_baseWeapon)];
            private _known = _names findIf { _x in CWSP_weaponExplosions };

            // Weapons from the custom list have no explosion of their own.
            private _own = if (_known < 0) then { [2, "CWSP_Halo_PlasmaRifle"] } else { CWSP_weaponExplosions get (_names select _known) };

            if (_own select 0 > _biggest select 0) then { _biggest = _own; };
        } forEach _weapons;

        _biggest
    };
};

if (_choice isEqualTo [] || {_choice select 0 < 0}) exitWith { "" };

_choice params ["_size", "_halo"];

// The Halo effects come from OPTRE First Contact. Without it the standard explosions are used.
if (CWSP_haloExplosions && {isClass (configFile >> "CfgPatches" >> "OPTRE_FC_Weapons")}) then { _halo } else { _standard select _size };
