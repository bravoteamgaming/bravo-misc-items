class CfgPatches
{
	class bravo_munitions
	{
		name = "Munitions";
		author = "NikkoJT";
		url = "https://github.com/bravoteamgaming/bravo-misc-items";
		requiredVersion = 2.00;
		requiredAddons[] = {"A3_Data_F_Decade_Loadorder", "UK3CB_BAF_Weapons_Ammo", "rhs_main_loadorder", "rf_data_loadorder", "rhsusf_main_loadorder", "gm_weapons_launchers_strela", "gm_weapons_launchers_fim43", "UK3CB_Factions_Weapons_Khaybar", "gm_vehicles_land_tracked_gepard_ge_army_gepard", "gm_vehicles_land_wheeled_btr60_gc_army_btr60", "gm_vehicles_land_tracked_m113_dk_army_m113"};
		units[] = {
			"bravo_trapped_gun_mine_nato",
			"bravo_trapped_gun_mine_natocw",
			"bravo_trapped_gun_mine_ru",
			"bravo_trapped_gun_mine_rucw",
			"bravo_trapped_gun_mine_csat",
			"bravo_trapped_gun_mine_ww2ger",
			"bravo_trapped_gun_mine_ww2allied",
			"bravo_module_trapped_gun_mine_nato",
			"bravo_module_trapped_gun_mine_natocw",
			"bravo_module_trapped_gun_mine_ru",
			"bravo_module_trapped_gun_mine_rucw",
			"bravo_module_trapped_gun_mine_csat",
			"bravo_module_trapped_gun_mine_ww2ger",
			"bravo_module_trapped_gun_mine_ww2allied",
			"bravo_zsu39_airburst_t",
			"bravo_zsu39_airburst",
			"bravo_cheetah_airburst_t",
			"bravo_cheetah_airburst",
			"bravo_gepard1a1_airburst",
			"bravo_badger_ifv_irt",
			"bravo_badger_ifv_irt_t",
			"bravo_bm2t_bumerang_irt",
			"bravo_bm2t_bumerang_irt_t",
			"bravo_bmd4_irt_vdv",
			"bravo_bmd4a_irt_vdv",
			"bravo_aav9_irt_wdl",
			"bravo_aav9_irt_des",
			"bravo_aav9a1_ead_wdl",
			"bravo_aav9a1_ead_des",
			"bravo_btr60pa_rcvbied_opf",
			"bravo_btr60pa_rcvbied_blu",
			"bravo_btr60pa_rcvbied_ind",
			"bravo_m113a1dk_rcvbied_blu",
			"bravo_m113a1dk_rcvbied_opf",
			"bravo_m113a1dk_rcvbied_ind"
		};
		weapons[] = {
			"bravo_fgm202",
			"bravo_fgm202_used",
			"bravo_mag58_coax_mem3_irt",
			"bravo_cannon_40mm_bushmaster_irt",
			"bravo_lmg_coax_ext_irt",
			"bravo_lmg_coax_aav9_irt",
			"bravo_cannon_30mm_stalker_irt",
			"bravo_cannon_30mm_aav9_irt",
			"bravo_cannon_100mm_2a70_irt",
			"bravo_cannon_30mm_2a72_irt",
			"bravo_cannon_50mm_aav9_irt",
			"bravo_pkt_bmd_coax_irt"
		};
		skipWhenMissingDependencies = 1;
	};
};

class SensorTemplateIR;
class SensorTemplateVisual;
class SensorTemplateDataLink;
class SensorTemplateActiveRadar;

#include "cfgWeapons\cfgWeapons.hpp"

#include "cfgMagazines.hpp"

#include "cfgAmmo.hpp"

#include "cfgVehicles\cfgVehicles.hpp"

#include "cfgFunctions.hpp"