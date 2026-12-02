class CfgPatches
{
	class bravo_gmcars
	{
		name = "GM Cars";
		author = "NikkoJT";
		url = "https://github.com/bravoteamgaming/bravo-misc-items";
		requiredVersion = 2.00;
		requiredAddons[] = {"gm_vehicles_land_wheeled_p601_gc_civ_p601", "gm_vehicles_land_wheeled_w123_ge_civ_w123"};
		units[] = {"bravo_p601_sport", "bravo_p601_wrx", "bravo_w123_hammer"};
		weapons[] = {};
		skipWhenMissingDependencies = 1;
	};
};

#include "cfgVehicles.hpp"