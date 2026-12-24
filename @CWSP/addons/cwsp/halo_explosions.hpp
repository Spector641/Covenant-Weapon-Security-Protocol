/*
    Covenant Weapon Security Protocol
    Halo explosions: one for each severity and one for each kind of weapon.

    Every class inherits its damage from the standard Arma explosion of the same
    size, so both styles kill within the same distance. Only the look and the
    sound change. The effects, crater marks and sounds belong to OPTRE First Contact
    and are used by name; fn_selectExplosion only picks these classes when it is loaded.
*/

class CfgAmmo
{
    class GrenadeHand;
    class DemoCharge_Remote_Ammo;
    class HelicopterExploBig;
    class Bo_GBU12_LGB;

    // Small: sticky plasma grenade, blue
    class CWSP_Halo_PlasmaGrenade: GrenadeHand
    {
        explosionEffects = "CWSP_PlasmaGrenade_Effect";
        CraterEffects = "AAMissileCraterBlue";
        craterShape = "\OPTRE_FC_Weapons\Data\plasma_crater.p3d";
        SoundSetExplosion[] = {"CWSP_PlasmaGrenade_SoundSet", "GrenadeHe_Tail_SoundSet"};
    };

    // Medium: needler supercombine, pink with flying needles
    class CWSP_Halo_Supercombine: DemoCharge_Remote_Ammo
    {
        explosionEffects = "CWSP_Supercombine_Effect";
        CraterEffects = "CWSP_Supercombine_Crater";
        craterShape = "\OPTRE_FC_Weapons\Data\plasma_crater_purple.p3d";
        SoundSetExplosion[] = {"CWSP_Supercombine_SoundSet", "GrenadeHe_Exp_SoundSet", "ExplosiveCharge_Tail_SoundSet"};
    };

    // Large: fuel rod, green
    class CWSP_Halo_FuelRod: HelicopterExploBig
    {
        explosionEffects = "CWSP_FuelRod_Effect";
        CraterEffects = "AAMissileCraterLargeGreen";
        craterShape = "\OPTRE_FC_Weapons\Data\plasma_crater_green.p3d";
        SoundSetExplosion[] = {"CWSP_FuelRod_SoundSet", "BigIED_Tail_SoundSet", "Explosion_Debris_SoundSet"};
    };

    // Catastrophic: Wraith plasma mortar, blue-violet
    class CWSP_Halo_PlasmaMortar: Bo_GBU12_LGB
    {
        explosionEffects = "CWSP_PlasmaMortar_Effect";
        CraterEffects = "AAMissileCraterLargeBlue";
        craterShape = "\OPTRE_FC_Weapons\Data\plasma_crater.p3d";
        SoundSetExplosion[] = {"CWSP_PlasmaMortar_SoundSet", "BombsHeavy_Tail_SoundSet", "Explosion_Debris_SoundSet"};
    };

    //--------------------------------------------------
    // One for each weapon, used by "By weapon"
    //--------------------------------------------------

    // Weaker than a grenade, for the smallest weapon. Also used without OPTRE First Contact.
    class CWSP_Explosion_Tiny: GrenadeHand
    {
        indirectHitRange = 3;
    };

    // Plasma Pistol: tiny, green
    class CWSP_Halo_PlasmaPistol: CWSP_Explosion_Tiny
    {
        explosionEffects = "CWSP_PlasmaPistol_Effect";
        CraterEffects = "";
        SoundSetExplosion[] = {"CWSP_PlasmaPistol_SoundSet"};
    };

    // Needle Rifle: small, pink with a few needles
    class CWSP_Halo_NeedleRifle: GrenadeHand
    {
        explosionEffects = "CWSP_NeedleRifle_Effect";
        CraterEffects = "";
        SoundSetExplosion[] = {"CWSP_NeedleRifle_SoundSet", "GrenadeHe_Tail_SoundSet"};
    };

    // Carbines: small, green
    class CWSP_Halo_Carbine: GrenadeHand
    {
        explosionEffects = "CWSP_Carbine_Effect";
        CraterEffects = "";
        SoundSetExplosion[] = {"CWSP_PlasmaGrenade_SoundSet", "GrenadeHe_Tail_SoundSet"};
    };

    // Plasma Rifles, Repeaters and Pulse Carbine: medium, blue. Also for custom weapons.
    class CWSP_Halo_PlasmaRifle: DemoCharge_Remote_Ammo
    {
        explosionEffects = "CWSP_PlasmaRifle_Effect";
        CraterEffects = "";
        craterShape = "\OPTRE_FC_Weapons\Data\plasma_crater.p3d";
        SoundSetExplosion[] = {"CWSP_PlasmaRifle_SoundSet", "ExplosiveCharge_Tail_SoundSet"};
    };

    // Beam Rifle: medium, purple
    class CWSP_Halo_BeamRifle: CWSP_Halo_PlasmaRifle
    {
        explosionEffects = "CWSP_BeamRifle_Effect";
        craterShape = "\OPTRE_FC_Weapons\Data\plasma_crater_purple.p3d";
    };

    // Concussion Rifle: large, pink
    class CWSP_Halo_ConcussionRifle: HelicopterExploBig
    {
        explosionEffects = "CWSP_ConcussionRifle_Effect";
        CraterEffects = "CWSP_Supercombine_Crater";
        craterShape = "\OPTRE_FC_Weapons\Data\plasma_crater_purple.p3d";
        SoundSetExplosion[] = {"CWSP_ConcussionRifle_SoundSet", "BigIED_Tail_SoundSet", "Explosion_Debris_SoundSet"};
    };

    // Fuel Rod Cannon: catastrophic, green
    class CWSP_Halo_FuelRodCannon: Bo_GBU12_LGB
    {
        explosionEffects = "CWSP_FuelRodCannon_Effect";
        CraterEffects = "AAMissileCraterLargeGreen";
        craterShape = "\OPTRE_FC_Weapons\Data\plasma_crater_green.p3d";
        SoundSetExplosion[] = {"CWSP_FuelRod_SoundSet", "BombsHeavy_Tail_SoundSet", "Explosion_Debris_SoundSet"};
    };
};

//--------------------------------------------------
// Particles
//--------------------------------------------------

class CfgCloudlets
{
    class Default;

    // Glowing plasma cloud. The smoke sprite is grey, so the colour stays pure.
    class CWSP_Plasma_Base: Default
    {
        interval = 0.02;
        particleShape = "\A3\data_f\ParticleEffects\Universal\Universal";
        particleFSNtieth = 16;
        particleFSIndex = 7;
        particleFSFrameCount = 48;
        particleFSLoop = 1;
        animationName = "";
        particleType = "Billboard";
        angleVar = 360;
        timerPeriod = 1;
        lifeTime = 0.7;
        lifeTimeVar = 0.2;
        moveVelocity[] = {0, 1, 0};
        rotationVelocity = 1;
        rotationVelocityVar = 20;
        weight = 1.277;
        volume = 1;
        rubbing = 0.2;
        animationSpeed[] = {1};
        randomDirectionPeriod = 0;
        randomDirectionIntensity = 0;
        randomDirectionPeriodVar = 0;
        randomDirectionIntensityVar = 0;
        onTimerScript = "";
        beforeDestroyScript = "";
        sizeVar = 0.2;
        colorVar[] = {0, 0, 0, 0};
        position[] = {0, 0, 0};
    };

    // Hot sparks thrown out of the blast
    class CWSP_Sparks_Base: CWSP_Plasma_Base
    {
        interval = 0.004;
        particleFSIndex = 13;
        particleFSFrameCount = 2;
        particleFSLoop = 0;
        animationSpeed[] = {1000};
        lifeTime = 1.2;
        lifeTimeVar = 0.6;
        moveVelocity[] = {0, 6, 0};
        weight = 100;
        volume = 0.01;
        rubbing = 0.2;
        bounceOnSurface = 0.3;
        bounceOnSurfaceVar = 0.2;
        sizeVar = 0.05;
    };

#define CWSP_PLASMA(NAME,R,G,B,START,END,SPREAD,RISE,TIME,GLOW) \
    class NAME: CWSP_Plasma_Base \
    { \
        color[] = {{R, G, B, GLOW}, {R, G, B, GLOW}, {R, G, B, 0}}; \
        size[] = {START, END}; \
        positionVar[] = {SPREAD, SPREAD, SPREAD}; \
        moveVelocity[] = {0, RISE, 0}; \
        moveVelocityVar[] = {SPREAD, SPREAD, SPREAD}; \
        lifeTime = TIME; \
    }

#define CWSP_SPARKS(NAME,R,G,B,SIZE,SPEED) \
    class NAME: CWSP_Sparks_Base \
    { \
        color[] = {{R, G, B, -80}, {R, G, B, -40}, {R, G, B, 0}}; \
        size[] = {SIZE, SIZE, 0}; \
        positionVar[] = {0.3, 0.3, 0.3}; \
        moveVelocityVar[] = {SPEED, SPEED, SPEED}; \
    }

    // Needler crystals thrown out of a supercombine
    class CWSP_Supercombine_Needles: CWSP_Plasma_Base
    {
        interval = 0.008;
        particleShape = "\OPTRE_FC_Weapons\needler\needlebolt.p3d";
        particleFSNtieth = 1;
        particleFSIndex = 0;
        particleFSFrameCount = 1;
        particleFSLoop = 0;
        particleType = "SpaceObject";
        lifeTime = 1.4;
        lifeTimeVar = 0.4;
        moveVelocity[] = {0, 5, 0};
        moveVelocityVar[] = {11, 5, 11};
        positionVar[] = {0.4, 0.4, 0.4};
        rotationVelocity = 2;
        rotationVelocityVar = 3;
        weight = 100;
        volume = 0.01;
        rubbing = 0.1;
        size[] = {2.5, 2.5, 0};
        sizeVar = 0.5;
        color[] = {{1, 1, 1, 1}};
    };

    //           name                    red   green blue   size       spread rise time  glow
    CWSP_PLASMA(CWSP_Grenade_Core,       0.45, 0.75, 1,     2, 6,      0.5,   1,   0.35, -16);
    CWSP_PLASMA(CWSP_Grenade_Cloud,      0.02, 0.2,  1,     3, 9,      1,     1,   0.7,  -7);
    CWSP_SPARKS(CWSP_Grenade_Sparks,     0.1,  0.4,  1,     0.15, 7);

    CWSP_PLASMA(CWSP_Supercombine_Core,  1,    0.45, 0.9,   3, 7,      0.6,   1,   0.35, -8);
    CWSP_PLASMA(CWSP_Supercombine_Cloud, 1,    0.04, 0.6,   4, 11,     1.5,   1,   0.8,  -3);
    CWSP_PLASMA(CWSP_Supercombine_Haze,  0.7,  0.1,  0.5,   3, 9,      2,     0.6, 2.5,  0.12);
    CWSP_SPARKS(CWSP_Supercombine_Sparks, 1,   0.1,  0.7,   0.25, 11);

    CWSP_PLASMA(CWSP_FuelRod_Core,       0.6,  1,    0.45,  5, 12,     1.5,   2,   0.5,  -8);
    CWSP_PLASMA(CWSP_FuelRod_Cloud,      0.05, 1,    0.08,  8, 22,     3,     3,   1.1,  -3);
    CWSP_PLASMA(CWSP_FuelRod_Haze,       0.05, 0.5,  0.08,  10, 26,    5,     1.5, 4,    0.12);
    CWSP_SPARKS(CWSP_FuelRod_Sparks,     0.2,  1,    0.15,  0.35, 16);

    CWSP_PLASMA(CWSP_Mortar_Core,        0.45, 0.55, 1,     10, 24,    3,     4,   0.8,  -10);
    CWSP_PLASMA(CWSP_Mortar_Cloud,       0.08, 0.1,  1,     16, 44,    6,     6,   1.8,  -3);
    CWSP_PLASMA(CWSP_Mortar_Haze,        0.15, 0.1,  0.6,   20, 50,    10,    3,   6,    0.15);
    CWSP_SPARKS(CWSP_Mortar_Sparks,      0.25, 0.35, 1,     0.5, 24);

    // One for each weapon
    CWSP_PLASMA(CWSP_Pistol_Core,        0.6,  1,    0.45,  0.8, 2.4,  0.15,  0.5, 0.3,  -12);
    CWSP_PLASMA(CWSP_Pistol_Cloud,       0.05, 1,    0.08,  1, 3.6,    0.3,   0.5, 0.5,  -5);
    CWSP_SPARKS(CWSP_Pistol_Sparks,      0.2,  1,    0.15,  0.1, 4);

    CWSP_PLASMA(CWSP_NeedleRifle_Core,   1,    0.45, 0.9,   1.5, 4,    0.3,   0.8, 0.3,  -10);
    CWSP_PLASMA(CWSP_NeedleRifle_Cloud,  1,    0.04, 0.6,   2, 6.5,    0.8,   0.8, 0.6,  -4);

    CWSP_PLASMA(CWSP_Carbine_Core,       0.6,  1,    0.45,  1.5, 4,    0.3,   0.8, 0.3,  -10);
    CWSP_PLASMA(CWSP_Carbine_Cloud,      0.05, 1,    0.08,  2, 6.5,    0.8,   0.8, 0.6,  -4);

    CWSP_PLASMA(CWSP_PlasmaRifle_Core,   0.45, 0.75, 1,     3, 8,      0.7,   1.2, 0.4,  -14);
    CWSP_PLASMA(CWSP_PlasmaRifle_Cloud,  0.02, 0.2,  1,     4, 12,     1.5,   1.2, 0.9,  -6);
    CWSP_PLASMA(CWSP_PlasmaRifle_Haze,   0.05, 0.2,  0.7,   4, 10,     2,     0.6, 2.5,  0.12);
    CWSP_SPARKS(CWSP_PlasmaRifle_Sparks, 0.1,  0.4,  1,     0.25, 11);

    CWSP_PLASMA(CWSP_BeamRifle_Core,     0.8,  0.55, 1,     3, 7,      0.6,   1.5, 0.4,  -12);
    CWSP_PLASMA(CWSP_BeamRifle_Cloud,    0.45, 0.03, 1,     4, 11,     1.5,   1.5, 0.9,  -5);
    CWSP_PLASMA(CWSP_BeamRifle_Haze,     0.35, 0.08, 0.7,   4, 10,     2,     0.6, 2.5,  0.12);
    CWSP_SPARKS(CWSP_BeamRifle_Sparks,   0.7,  0.2,  1,     0.25, 11);

    CWSP_PLASMA(CWSP_Concussion_Core,    1,    0.5,  0.9,   6, 14,     1.5,   2.5, 0.5,  -9);
    CWSP_PLASMA(CWSP_Concussion_Cloud,   1,    0.04, 0.6,   9, 25,     3,     3.5, 1.2,  -3);
    CWSP_PLASMA(CWSP_Concussion_Haze,    0.7,  0.1,  0.5,   10, 26,    5,     1.5, 4,    0.12);
    CWSP_SPARKS(CWSP_Concussion_Sparks,  1,    0.1,  0.7,   0.35, 16);

    CWSP_PLASMA(CWSP_FuelCannon_Core,    0.6,  1,    0.45,  10, 24,    3,     4,   0.8,  -10);
    CWSP_PLASMA(CWSP_FuelCannon_Cloud,   0.05, 1,    0.08,  16, 44,    6,     6,   1.8,  -3);
    CWSP_PLASMA(CWSP_FuelCannon_Haze,    0.05, 0.5,  0.08,  20, 50,    10,    3,   6,    0.15);
    CWSP_SPARKS(CWSP_FuelCannon_Sparks,  0.2,  1,    0.15,  0.5, 24);
};

//--------------------------------------------------
// Effects
//--------------------------------------------------

#define CWSP_PARTICLES(NAME,TYPE,SPACING,TIME) \
    class NAME \
    { \
        simulation = "particles"; \
        type = TYPE; \
        position[] = {0, 0, 0}; \
        intensity = 1; \
        interval = SPACING; \
        lifeTime = TIME; \
    }

#define CWSP_LIGHT(NAME,TYPE,POWER,TIME) \
    class NAME \
    { \
        simulation = "light"; \
        type = TYPE; \
        position[] = {0, 0, 0}; \
        intensity = POWER; \
        interval = 1; \
        lifeTime = TIME; \
    }

class CWSP_PlasmaGrenade_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpBlue_Light",0.01,0.8);
    CWSP_PARTICLES(Core,"CWSP_Grenade_Core",1,0.2);
    CWSP_PARTICLES(Cloud,"CWSP_Grenade_Cloud",1,0.35);
    CWSP_PARTICLES(Sparks,"CWSP_Grenade_Sparks",1,0.2);
};

class CWSP_Supercombine_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpPink_Light",0.01,1);
    CWSP_PARTICLES(Core,"CWSP_Supercombine_Core",1,0.2);
    CWSP_PARTICLES(Cloud,"CWSP_Supercombine_Cloud",1,0.4);
    CWSP_PARTICLES(Sparks,"CWSP_Supercombine_Sparks",1,0.3);
    CWSP_PARTICLES(Needles,"CWSP_Supercombine_Needles",1,0.5);
};

class CWSP_Supercombine_Crater
{
    CWSP_PARTICLES(Haze,"CWSP_Supercombine_Haze",3,0.6);
};

class CWSP_FuelRod_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpGreen_Light",0.02,1.5);
    CWSP_PARTICLES(Core,"CWSP_FuelRod_Core",1,0.4);
    CWSP_PARTICLES(Cloud,"CWSP_FuelRod_Cloud",1,0.7);
    CWSP_PARTICLES(Haze,"CWSP_FuelRod_Haze",3,0.8);
    CWSP_PARTICLES(Sparks,"CWSP_FuelRod_Sparks",1,0.4);
};

class CWSP_PlasmaMortar_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpBlue_Light",0.05,2.5);
    CWSP_PARTICLES(Core,"CWSP_Mortar_Core",1,0.6);
    CWSP_PARTICLES(Cloud,"CWSP_Mortar_Cloud",1,1);
    CWSP_PARTICLES(Haze,"CWSP_Mortar_Haze",3,1.2);
    CWSP_PARTICLES(Sparks,"CWSP_Mortar_Sparks",1,0.6);
};

// One for each weapon

class CWSP_PlasmaPistol_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpGreen_Light",0.003,0.5);
    CWSP_PARTICLES(Core,"CWSP_Pistol_Core",1,0.15);
    CWSP_PARTICLES(Cloud,"CWSP_Pistol_Cloud",1,0.25);
    CWSP_PARTICLES(Sparks,"CWSP_Pistol_Sparks",2,0.15);
};

class CWSP_NeedleRifle_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpPink_Light",0.006,0.7);
    CWSP_PARTICLES(Core,"CWSP_NeedleRifle_Core",1,0.2);
    CWSP_PARTICLES(Cloud,"CWSP_NeedleRifle_Cloud",1,0.3);
    CWSP_PARTICLES(Sparks,"CWSP_Supercombine_Sparks",2,0.2);
    CWSP_PARTICLES(Needles,"CWSP_Supercombine_Needles",2,0.2);
};

class CWSP_Carbine_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpGreen_Light",0.006,0.7);
    CWSP_PARTICLES(Core,"CWSP_Carbine_Core",1,0.2);
    CWSP_PARTICLES(Cloud,"CWSP_Carbine_Cloud",1,0.3);
    CWSP_PARTICLES(Sparks,"CWSP_Pistol_Sparks",1,0.25);
};

class CWSP_PlasmaRifle_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpBlue_Light",0.01,1);
    CWSP_PARTICLES(Core,"CWSP_PlasmaRifle_Core",1,0.25);
    CWSP_PARTICLES(Cloud,"CWSP_PlasmaRifle_Cloud",1,0.45);
    CWSP_PARTICLES(Haze,"CWSP_PlasmaRifle_Haze",3,0.5);
    CWSP_PARTICLES(Sparks,"CWSP_PlasmaRifle_Sparks",1,0.3);
};

class CWSP_BeamRifle_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpPink_Light",0.01,1);
    CWSP_PARTICLES(Core,"CWSP_BeamRifle_Core",1,0.25);
    CWSP_PARTICLES(Cloud,"CWSP_BeamRifle_Cloud",1,0.45);
    CWSP_PARTICLES(Haze,"CWSP_BeamRifle_Haze",3,0.5);
    CWSP_PARTICLES(Sparks,"CWSP_BeamRifle_Sparks",1,0.3);
};

class CWSP_ConcussionRifle_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpPink_Light",0.02,1.5);
    CWSP_PARTICLES(Core,"CWSP_Concussion_Core",1,0.4);
    CWSP_PARTICLES(Cloud,"CWSP_Concussion_Cloud",1,0.7);
    CWSP_PARTICLES(Haze,"CWSP_Concussion_Haze",3,0.8);
    CWSP_PARTICLES(Sparks,"CWSP_Concussion_Sparks",1,0.4);
};

class CWSP_FuelRodCannon_Effect
{
    CWSP_LIGHT(Light,"PlasmaExpGreen_Light",0.05,2.5);
    CWSP_PARTICLES(Core,"CWSP_FuelCannon_Core",1,0.6);
    CWSP_PARTICLES(Cloud,"CWSP_FuelCannon_Cloud",1,1);
    CWSP_PARTICLES(Haze,"CWSP_FuelCannon_Haze",3,1.2);
    CWSP_PARTICLES(Sparks,"CWSP_FuelCannon_Sparks",1,0.6);
};

//--------------------------------------------------
// Sounds
//--------------------------------------------------

class CfgSoundShaders
{
    class CWSP_PlasmaGrenade_SoundShader
    {
        samples[] = {{"\OPTRE_FC_Weapons\Data\sounds\Grenade_Explosion2.ogg", 1}};
        volume = 1.1;
        range = 1500;
        rangeCurve[] = {{0, 1}, {100, 0.8}, {500, 0.35}, {1500, 0}};
    };
    class CWSP_Supercombine_SoundShader: CWSP_PlasmaGrenade_SoundShader
    {
        samples[] = {{"\OPTRE_FC_Weapons\Data\sounds\BigNeedleShatter.ogg", 1}};
        volume = 2;
    };
    class CWSP_FuelRod_SoundShader: CWSP_PlasmaGrenade_SoundShader
    {
        samples[] = {{"\OPTRE_FC_Weapons\Data\sounds\Mortar_Impact.ogg", 1}};
        volume = 2.2;
        range = 2000;
        rangeCurve[] = {{0, 1}, {150, 0.8}, {700, 0.35}, {2000, 0}};
    };
    class CWSP_PlasmaMortar_SoundShader: CWSP_FuelRod_SoundShader
    {
        samples[] = {{"\OPTRE_FC_Weapons\Data\sounds\Mortar_Impact2.ogg", 1}};
        volume = 1.9;
        range = 2500;
        rangeCurve[] = {{0, 1}, {200, 0.8}, {900, 0.35}, {2500, 0}};
    };

    // One for each weapon
    class CWSP_PlasmaPistol_SoundShader: CWSP_PlasmaGrenade_SoundShader
    {
        samples[] =
        {
            {"\OPTRE_FC_Weapons\Data\sounds\Plasma_Impact1.ogg", 1},
            {"\OPTRE_FC_Weapons\Data\sounds\Plasma_Impact3.ogg", 1},
            {"\OPTRE_FC_Weapons\Data\sounds\Plasma_Impact5.ogg", 1}
        };
        volume = 2.8;
        range = 600;
        rangeCurve[] = {{0, 1}, {50, 0.7}, {250, 0.25}, {600, 0}};
    };
    class CWSP_NeedleRifle_SoundShader: CWSP_Supercombine_SoundShader
    {
        volume = 1.3;
    };
    class CWSP_PlasmaRifle_SoundShader: CWSP_PlasmaGrenade_SoundShader
    {
        volume = 1.5;
    };
    class CWSP_ConcussionRifle_SoundShader: CWSP_FuelRod_SoundShader
    {
        samples[] =
        {
            {"\OPTRE_FC_Weapons\ConcussionRifle\data\sounds\Concussion_Explosion_Close_1", 1},
            {"\OPTRE_FC_Weapons\ConcussionRifle\data\sounds\Concussion_Explosion_Close_2", 1},
            {"\OPTRE_FC_Weapons\ConcussionRifle\data\sounds\Concussion_Explosion_Close_3", 1}
        };
    };
};

class CfgSoundSets
{
    class GrenadeHe_Exp_SoundSet;
    class CWSP_PlasmaGrenade_SoundSet: GrenadeHe_Exp_SoundSet
    {
        soundShaders[] = {"CWSP_PlasmaGrenade_SoundShader"};
    };
    class CWSP_Supercombine_SoundSet: GrenadeHe_Exp_SoundSet
    {
        soundShaders[] = {"CWSP_Supercombine_SoundShader"};
    };
    class CWSP_FuelRod_SoundSet: GrenadeHe_Exp_SoundSet
    {
        soundShaders[] = {"CWSP_FuelRod_SoundShader"};
    };
    class CWSP_PlasmaMortar_SoundSet: GrenadeHe_Exp_SoundSet
    {
        soundShaders[] = {"CWSP_PlasmaMortar_SoundShader"};
    };
    class CWSP_PlasmaPistol_SoundSet: GrenadeHe_Exp_SoundSet
    {
        soundShaders[] = {"CWSP_PlasmaPistol_SoundShader"};
    };
    class CWSP_NeedleRifle_SoundSet: GrenadeHe_Exp_SoundSet
    {
        soundShaders[] = {"CWSP_NeedleRifle_SoundShader"};
    };
    class CWSP_PlasmaRifle_SoundSet: GrenadeHe_Exp_SoundSet
    {
        soundShaders[] = {"CWSP_PlasmaRifle_SoundShader"};
    };
    class CWSP_ConcussionRifle_SoundSet: GrenadeHe_Exp_SoundSet
    {
        soundShaders[] = {"CWSP_ConcussionRifle_SoundShader"};
    };
};
