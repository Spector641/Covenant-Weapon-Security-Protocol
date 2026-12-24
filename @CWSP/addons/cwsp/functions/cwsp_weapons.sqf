/*
    Covenant Weapon Security Protocol
    Built-in Covenant weapons (OPTRE First Contact) and the explosion each one
    makes when Explosion severity is set to "By weapon".

    Mission makers do not need to edit this file: extra weapons can be added in
    Addon Options > Covenant Weapon Security Protocol > Custom weapons.

    Format: [size, Halo explosion, weapons]
    Size:   0 tiny (kills within about 6 m), 1 small (10 m), 2 medium (15 m),
            3 large (30 m), 4 catastrophic (40 m)
*/

[
    [0, "CWSP_Halo_PlasmaPistol",
    [
        "OPTRE_FC_Plasma_Pistol"
    ]],
    [1, "CWSP_Halo_NeedleRifle",
    [
        "OPTRE_FC_T31_NeedleRifle"
    ]],
    [1, "CWSP_Halo_Carbine",
    [
        "OPTRE_FC_T51_Carbine",
        "OPTRE_FC_T51B_Carbine"
    ]],
    [2, "CWSP_Halo_PlasmaRifle",
    [
        "OPTRE_FC_T25_Rifle",
        "OPTRE_FC_T25_Rifle_Folded",
        "OPTRE_FC_T25J_Rifle",
        "OPTRE_FC_T25J_Rifle_Folded",
        "OPTRE_FC_T51_Repeater",
        "OPTRE_FC_T51J_Repeater",
        "OPTRE_FC_T60_PulseCarbine"
    ]],
    [2, "CWSP_Halo_Supercombine",
    [
        "OPTRE_FC_Needler"
    ]],
    [2, "CWSP_Halo_BeamRifle",
    [
        "OPTRE_FC_T50_SRS"
    ]],
    [3, "CWSP_Halo_ConcussionRifle",
    [
        "OPTRE_FC_T50_ConcussionRifle",
        "OPTRE_FC_T50_ConcussionRifle_Slower"
    ]],
    [4, "CWSP_Halo_FuelRodCannon",
    [
        "OPTRE_FC_T33_FuelRod_Cannon",
        "OPTRE_FC_T33_FuelRod_Cannon_Guided"
    ]]
]
