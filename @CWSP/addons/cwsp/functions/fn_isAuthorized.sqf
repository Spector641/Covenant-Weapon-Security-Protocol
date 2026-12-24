/*
    Covenant Weapon Security Protocol
    Returns true if the unit may use protected weapons.

    Mission makers can overrule the side settings for one unit:
        _unit setVariable ["CWSP_authorized", true, true];   // always allowed
        _unit setVariable ["CWSP_authorized", false, true];  // never allowed
*/

params ["_unit"];

private _override = _unit getVariable "CWSP_authorized";
if (!isNil "_override") exitWith { _override };

// The group's side is used because an unconscious or captive unit counts as civilian.
switch (side group _unit) do
{
    case west: { !CWSP_restrictWest };
    case east: { !CWSP_restrictEast };
    case independent: { !CWSP_restrictIndependent };
    case civilian: { !CWSP_restrictCivilian };
    default { true };
}
