class CfgVehicles
{
	class APERSMine;
	class bravo_trapped_gun_mine_nato : APERSMine
	{
		displayName = "Trapped Gun [NATO]";
		displayNameShort = "Trapped Gun";
		ammo = "bravo_trapped_gun_mine_nato_ammo";
	};
	class bravo_trapped_gun_mine_natocw : bravo_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [NATO CW]";
		ammo = "bravo_trapped_gun_mine_natocw_ammo";
	};
	class bravo_trapped_gun_mine_ru : bravo_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [RU]";
		ammo = "bravo_trapped_gun_mine_ru_ammo";
	};
	class bravo_trapped_gun_mine_rucw : bravo_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [RU CW]";
		ammo = "bravo_trapped_gun_mine_rucw_ammo";
	};
	class bravo_trapped_gun_mine_csat : bravo_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [CSAT]";
		ammo = "bravo_trapped_gun_mine_csat_ammo";
	};
	class bravo_trapped_gun_mine_ww2ger : bravo_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [WW2 GER]";
		ammo = "bravo_trapped_gun_mine_ww2ger_ammo";
	};
	class bravo_trapped_gun_mine_ww2allied : bravo_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [WW2 Allied]";
		ammo = "bravo_trapped_gun_mine_ww2allied_ammo";
	};
	
	class modulemine_apersmine_f;
	class bravo_module_trapped_gun_mine_nato : modulemine_apersmine_f
	{
		displayName = "Trapped Gun [NATO]";
		explosive = "bravo_trapped_gun_mine_nato_ammo";
	};
	class bravo_module_trapped_gun_mine_natocw : bravo_module_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [NATO CW]";
		explosive = "bravo_trapped_gun_mine_natocw_ammo";
	};
	class bravo_module_trapped_gun_mine_ru : bravo_module_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [RU]";
		explosive = "bravo_trapped_gun_mine_ru_ammo";
	};
	class bravo_module_trapped_gun_mine_rucw : bravo_module_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [RU CW]";
		explosive = "bravo_trapped_gun_mine_rucw_ammo";
	};
	class bravo_module_trapped_gun_mine_csat : bravo_module_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [CSAT]";
		explosive = "bravo_trapped_gun_mine_csat_ammo";
	};
	class bravo_module_trapped_gun_mine_ww2ger : bravo_module_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [WW2 GER]";
		explosive = "bravo_trapped_gun_mine_ww2ger_ammo";
	};
	class bravo_module_trapped_gun_mine_ww2allied : bravo_module_trapped_gun_mine_nato
	{
		displayName = "Trapped Gun [WW2 Allied]";
		explosive = "bravo_trapped_gun_mine_ww2allied_ammo";
	};
	
	class tank;
	class tank_f : tank
	{
		class turrets;
	};
	
	class apc_tracked_02_base_f;
	class o_apc_tracked_02_base_f : apc_tracked_02_base_f
	{
		class Turrets;
	};
	
	#include "airburst.hpp"
	
	#include "ifvirt.hpp"
};