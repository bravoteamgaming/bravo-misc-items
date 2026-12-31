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
	
	class gm_wheeled_APC_base;
	class gm_btr60_base : gm_wheeled_APC_base
	{
		class Turrets;
		class AnimationSources;
	};
	class gm_btr60pa_base : gm_btr60_base
	{
		class Turrets : Turrets
		{
			class CargoTurret_01;
			class CargoTurret_02;
			class CargoTurret_03;
			class CargoTurret_04;
			class CargoTurret_05;
			class CargoTurret_06;
			class CargoTurret_07;
			class CargoTurret_08;
			class CargoTurret_09;
			class CargoTurret_10;
			class CargoTurret_11;
			class CargoTurret_12;
			class CargoTurret_13;
			class CargoTurret_14;
			class CommanderTurret;
		};
		class EventHandlers;
		class AnimationSources : AnimationSources
		{
			class armor_1_1_source;
			class armor_1_2_source;
			class CommanderTurret_SearchLightsMain_unhide_source;
		};
	};
	class bravo_btr60pa_rcvbied_opf : gm_btr60pa_base
	{
		scope = 2;
		scopeCurator = 2;
		side = 0;
		displayName = "BTR-60PA RC-VBIED";
		displayNameShort = "BTR-60PA VBIED";
		class UserActions{};
		gm_insigniasdefaultnation = "gm_insignia_none";
		gm_LicensePlate = "gm_licenseplate_none";
		gm_LicensePlateDefaultDigits = "VA######";
		gm_TacticalNumbersDefaultNumber = "####";
		gm_TacticalSignsDefaultIcon = "gm_tacticalSign_none";
		gm_TacticalNumbersFontNumbers = "gm_gc_schablonier_gry";
		hiddenSelectionsTextures[] = {"\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\camo\gm_camonet_01_east_wdl_ca.paa"};
		editorPreview = "gm\gm_vehicles\gm_land\gm_wheeled\gm_btr60\gm_gc_army_btr60\data\ui\preview_gm_gc_army_btr60pa.jpg";
		editorSubcategory = "EdSubcat_Drones";
		faction = "OPF_G_F";
		class EventHandlers : EventHandlers
		{
			class bravo_munitions_eh
			{
				killed = "if (local (_this#0)) then {_this remoteExec ['bravo_fnc_vbiedexplode',2]}";
			};
		};
		crew = "O_UAV_AI";
		driverOpticsModel = "A3\drones_f\Weapons_F_Gamma\Reticle\UGV_01_Optics_Driver_F.p3d";
		forceHideDriver = 1;
		isUav = 1;
		reportOwnPosition = 1;
		uavCameraDriverDir = "periscope_00_dir";
		uavCameraDriverPos = "periscope_00_pos";
		driverForceOptics = 1;
		memoryPointDriverOptics = "periscope_00_pos";
		bravo_vbied_bombcount = 3;
		bravo_vbied_bombclass = "bravo_bomb_250kg_invis";
		weapons[] = {"CarHorn", "bravo_vbied_trigger"};
		magazines[] = {"FakeMagazine"};
		canHideDriver = -1;
		driverInAction = "";
		driverAction = "";
		cargoProxyIndexes[] = {};
		viewDriverInExternal = 0;
		transportSoldier = 0;
		cargoAction[] = {};
		hideProxyInCombat = 0;
		unitInfoType = "RscOptics_AV_driver";
		getInProxyOrder[] = {11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24};
		class Turrets : Turrets
		{
			class CargoTurret_01 : CargoTurret_01
			{};
			class CargoTurret_02 : CargoTurret_02
			{};
			class CargoTurret_03 : CargoTurret_03
			{};
			class CargoTurret_04 : CargoTurret_04
			{};
			class CargoTurret_05 : CargoTurret_05
			{};
			class CargoTurret_06 : CargoTurret_06
			{};
			class CargoTurret_07 : CargoTurret_07
			{};
			class CargoTurret_08 : CargoTurret_08
			{};
			class CargoTurret_09 : CargoTurret_09
			{};
			class CargoTurret_10 : CargoTurret_10
			{};
			class CargoTurret_11 : CargoTurret_11
			{};
			class CargoTurret_12 : CargoTurret_12
			{};
			class CargoTurret_13 : CargoTurret_13
			{};
			class CargoTurret_14 : CargoTurret_14
			{};
		};
		class AnimationSources : AnimationSources
		{
			class armor_1_1_source : armor_1_1_source
			{
				initPhase = 1;
			};
			class armor_1_2_source : armor_1_2_source
			{
				initPhase = 1;
			};
			class CommanderTurret_SearchLightsMain_unhide_source : CommanderTurret_SearchLightsMain_unhide_source
			{
				initPhase = 0;
			};
		};
	};
	class bravo_btr60pa_rcvbied_blu : bravo_btr60pa_rcvbied_opf
	{
		side = 1;
		faction = "BLU_G_F";
		crew = "B_UAV_AI";
	};
	class bravo_btr60pa_rcvbied_ind : bravo_btr60pa_rcvbied_opf
	{
		side = 2;
		faction = "IND_G_F";
		crew = "I_UAV_AI";
	};
	
	/*
	class gm_m113a1_base;
	class gm_m113a1dk_base : gm_m113a1_base
	{
		class Turrets;
		class AnimationSources;
	};
	class gm_m113a1dk_apc_base : gm_m113a1dk_base
	{
		class EventHandlers;
		class AnimationSources : AnimationSources
		{
			class MachineGunTurret_01_addonarmor_01_unhide;
			class MachineGunTurret_01_addonarmor_02_unhide;
			class MachineGunTurret_01_mount_unhide;
			class MachineGunTurret_01_recoil_unhide;
			class MainTurret_hatch_source;
			class hatch_1_1_source;
			class door_1_1_source;
			class door_1_2_source;
			class door_2_1_source;
			class door_2_2_source;
		};
	};
	class bravo_m113a1dk_rcvbied_blu : gm_m113a1dk_apc_base
	{
		scope = 2;
		scopeCurator = 2;
		side = 1;
		displayName = "M113A1 RC-VBIED";
		displayNameShort = "M113A1 VBIED";
		class UserActions{};
		hiddenSelectionsTextures[] = {"\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\col\gm_core_ext_01_merdc_grn_co.paa","\gm\gm_core\data\camo\gm_camonet_01_east_wdl_ca.paa"};
		editorPreview = "gm\gm_vehicles\gm_land\gm_tracked\gm_m113\gm_dk_army_m113\data\ui\preview_gm_dk_army_m113a1dk_apc.jpg";
		editorSubcategory = "EdSubcat_Drones";
		faction = "BLU_G_F";
		class EventHandlers : EventHandlers
		{
			class bravo_munitions_eh
			{
				killed = "if (local (_this#0)) then {_this remoteExec ['bravo_fnc_vbiedexplode',2]}";
			};
		};
		crew = "B_UAV_AI";
		driverOpticsModel = "A3\drones_f\Weapons_F_Gamma\Reticle\UGV_01_Optics_Driver_F.p3d";
		isUav = 1;
		reportOwnPosition = 1;
		uavCameraDriverDir = "peri_driver_01_dir";
		uavCameraDriverPos = "peri_driver_01_pos";
		animationSourceHatch = "";
		memoryPointDriverOptics = "peri_driver_01_pos";
		bravo_vbied_bombcount = 3;
		bravo_vbied_bombclass = "bravo_bomb_250kg_invis";
		weapons[] = {"CarHorn", "bravo_vbied_trigger"};
		magazines[] = {"FakeMagazine"};
		driverForceOptics = 1;
		canHideDriver = 1;
		forceHideDriver = 1;
		driverInAction = "";
		driverAction = "";
		hideProxyInCombat = 1;
		viewDriverInExternal = 1;
		cargoProxyIndexes[] = {};
		transportSoldier = 0;
		cargoAction[] = {};
		getInProxyOrder[] = {};
		unitInfoType = "RscOptics_AV_driver";
		class Turrets : Turrets
		{};
		class AnimationSources : AnimationSources
		{
			class MachineGunTurret_01_addonarmor_01_unhide : MachineGunTurret_01_addonarmor_01_unhide
			{
				initPhase = 0;
			};
			class MachineGunTurret_01_addonarmor_02_unhide : MachineGunTurret_01_addonarmor_02_unhide
			{
				initPhase = 0;
			};
			class MachineGunTurret_01_mount_unhide : MachineGunTurret_01_mount_unhide
			{
				initPhase = 0;
			};
			class MachineGunTurret_01_recoil_unhide : MachineGunTurret_01_recoil_unhide
			{
				initPhase = 0;
			};
			class MainTurret_hatch_source : MainTurret_hatch_source
			{
				initPhase = 0;
			};
			class hatch_1_1_source : hatch_1_1_source
			{
				source = "user";
			};
			class door_1_1_source : door_1_1_source
			{
				source = "user";
			};
			class door_1_2_source : door_1_2_source
			{
				source = "user";
			};
			class door_2_1_source : door_2_1_source
			{
				source = "user";
			};
			class door_2_2_source : door_2_2_source
			{
				source = "user";
			};
		};
	};
	class bravo_m113a1dk_rcvbied_opf : bravo_m113a1dk_rcvbied_blu
	{
		side = 0;
		faction = "OPF_G_F";
		crew = "O_UAV_AI";
	};
	class bravo_m113a1dk_rcvbied_ind : bravo_m113a1dk_rcvbied_blu
	{
		side = 2;
		faction = "IND_G_F";
		crew = "I_UAV_AI";
	};
	*/
};