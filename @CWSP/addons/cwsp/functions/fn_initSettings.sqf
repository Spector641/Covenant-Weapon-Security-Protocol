/*
    Covenant Weapon Security Protocol
    Registers the CBA settings (Options > Addon Options).

    Every setting is global (1): in multiplayer the server's value applies to
    everyone, so players cannot weaken the protocol for themselves.
    Except for the explosion, the defaults reproduce the behaviour of the releases
    before CBA settings.
*/

CWSP_activeWeapon = "";
CWSP_sequenceId = 0;
CWSP_weaponNames = [];
CWSP_weaponPrefixes = [];
CWSP_weaponExplosions = createHashMap;

private _category = "Covenant Weapon Security Protocol";
private _general = [_category, "1. General"];
private _weapons = [_category, "2. Weapons"];
private _sides = [_category, "3. Unauthorized sides"];
private _failsafe = [_category, "4. Failsafe"];

["CWSP_enabled", "CHECKBOX",
    ["Enable protocol", "Turns the whole system on or off."],
    _general, true, 1
] call CBA_fnc_addSetting;

["CWSP_title", "EDITBOX",
    ["Warning title", "Heading of every warning. Change it to fit a non-Halo scenario, for example XENO WEAPON LOCKOUT."],
    _general, "COVENANT WEAPON SECURITY PROTOCOL", 1
] call CBA_fnc_addSetting;

["CWSP_useCovenantList", "CHECKBOX",
    ["Include Covenant weapons", "Protects the built-in list of OPTRE First Contact weapons. Turn off to use only your custom weapons."],
    _weapons, true, 1, { call CWSP_fnc_updateWeapons }
] call CBA_fnc_addSetting;

["CWSP_customWeapons", "EDITBOX",
    ["Custom weapons", "Weapon class names, separated by commas. End a name with * to match every weapon that starts with it. Example: arifle_MX_F, hgun_P07_F, XCOM_*"],
    _weapons, "", 1, { call CWSP_fnc_updateWeapons }
] call CBA_fnc_addSetting;

{
    _x params ["_setting", "_name", "_default"];

    [_setting, "CHECKBOX",
        [_name, format ["%1 players trigger the failsafe when they pick up a protected weapon.", _name]],
        _sides, _default, 1
    ] call CBA_fnc_addSetting;
} forEach
[
    ["CWSP_restrictWest", "BLUFOR", true],
    ["CWSP_restrictEast", "OPFOR", false],
    ["CWSP_restrictIndependent", "Independent", false],
    ["CWSP_restrictCivilian", "Civilian", false]
];

["CWSP_countdown", "SLIDER",
    ["Countdown (seconds)", "Length of the final countdown. The warning and scan before it add about 2 seconds."],
    _failsafe, [1, 60, 3, 0], 1
] call CBA_fnc_addSetting;

["CWSP_explosion", "LIST",
    ["Explosion severity",
        [
            "What happens when the countdown ends. The weapon is always destroyed.",
            "By weapon: from about 6 m for a Plasma Pistol to 40 m for a Fuel Rod Cannon. Custom weapons use Medium.",
            "The other options use one size for every weapon."
        ] joinString endl],
    _failsafe,
    [
        [5, 0, 1, 2, 3, 4],
        ["By weapon", "None (weapon destroyed only)", "Small (kills within about 10 m)", "Medium (kills within about 15 m)", "Large (kills within about 30 m)", "Catastrophic (kills within about 40 m)"],
        0
    ], 1
] call CBA_fnc_addSetting;

["CWSP_haloExplosions", "CHECKBOX",
    ["Halo explosions",
        [
            "Needs OPTRE First Contact. The kill distance stays the same.",
            "By weapon: every Covenant weapon explodes in its own colour.",
            "Small: plasma grenade. Medium: needler supercombine.",
            "Large: fuel rod. Catastrophic: Wraith plasma mortar.",
            "When off, or without OPTRE First Contact, the standard Arma explosions are used."
        ] joinString endl],
    _failsafe, true, 1
] call CBA_fnc_addSetting;

call CWSP_fnc_updateWeapons;
