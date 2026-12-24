class CfgPatches
{
    class CWSP
    {
        name = "Covenant Weapon Security Protocol";
        author = "Spector641";
        artists[] = {"Origami (Blood Witch)"};
        url = "https://www.patreon.com/Spector641";
        version = "0.7.0";
        versionStr = "0.7.0";
        versionAr[] = {0,7,0};
        requiredVersion = 2.16;

        requiredAddons[] =
        {
            "A3_Data_F_AoW_Loadorder",
            "cba_main",
            "cba_settings"
        };

        units[] = {};
        weapons[] = {};
    };
};

class CfgFunctions
{
    class CWSP
    {
        class Main
        {
            file = "addons\cwsp\functions";

            class initSettings {};
            class initPlayer {};
            class updateWeapons {};
            class isRestricted {};
            class detectWeapon {};
            class startFailsafe {};
            class abortFailsafe {};
            class isAuthorized {};
            class showWarning {};
            class showTerminal {};
            class playAudio {};
            class playEffects {};
            class selectExplosion {};
        };
    };
};

class Extended_PreInit_EventHandlers
{
    class CWSP_PreInit
    {
        init = "call CWSP_fnc_initSettings";
    };
};

class Extended_PostInit_EventHandlers
{
    class CWSP_PostInit
    {
        clientInit = "call CWSP_fnc_initPlayer";
    };
};

#include "halo_explosions.hpp"
