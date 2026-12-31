class cfgVehicles
{
	
	#include "masschanges.hpp"
	
	class rhs_6sh122_gloves_v2_base;
	class bravo_6sh122_gloves_olive_unit : rhs_6sh122_gloves_v2_base
	{
		uniformClass = "bravo_6sh122_gloves_olive";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\6sh122_olive_top_co.paa","\bravo_gear_misc\assets\6sh122_olive_bottom_co.paa","rhsafrf\addons\rhs_infantry3\ratnik\data\gloves_co.paa"};
	};
	class bravo_6sh122_gloves_des_unit : rhs_6sh122_gloves_v2_base
	{
		uniformClass = "bravo_6sh122_gloves_des";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\6sh122_des_top_co.paa","\bravo_gear_misc\assets\6sh122_des_bottom_co.paa","rhsafrf\addons\rhs_infantry3\ratnik\data\gloves_co.paa"};
	};
	class bravo_6sh122_gloves_blk_unit : rhs_6sh122_gloves_v2_base
	{
		uniformClass = "bravo_6sh122_gloves_blk";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\6sh122_blk_top_co.paa","\bravo_gear_misc\assets\6sh122_blk_bottom_co.paa","rhsafrf\addons\rhs_infantry3\ratnik\data\gloves_co.paa"};
	};
	
	#include "combatuniform.hpp"
	
	#include "cryeg3.hpp"
	
	#include "natofatigues.hpp"
	
	class gm_ge_army_backpack_90_oli;
	class bravo_ge_army_backpack_90_khk : gm_ge_army_backpack_90_oli
	{
		displayName = "Combat Backpack (Khaki)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_ge_splischu_khk_co"};
	};
	class bravo_ge_army_backpack_90_des : gm_ge_army_backpack_90_oli
	{
		displayName = "Combat Backpack (Tan)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_ge_splischu_des_co"};
	};
	class bravo_ge_army_backpack_90_mcam : gm_ge_army_backpack_90_oli
	{
		displayName = "Combat Backpack (Multicam)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_ge_backpack_90_mcam_co"};
	};
	class bravo_ge_army_backpack_90_org : gm_ge_army_backpack_90_oli
	{
		displayName = "Combat Backpack (Orange)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_ge_backpack_90_org_co"};
	};
	
	#include "bdu.hpp"
	
	#include "combatsuit.hpp"
	
	/*
	class gm_ge_army_rifleman_parka_80_ols;
	class bravo_gm_ge_uniform_parka_80_des_unit : gm_ge_army_rifleman_parka_80_ols
	{
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_ge_uniform_parka_80_des_co"};
	};
	class bravo_gm_ge_uniform_parka_80_khk_unit : gm_ge_army_rifleman_parka_80_ols
	{
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_ge_uniform_parka_80_khk_co"};
	};
	*/
	
	#include "fsuutv.hpp"
	
	#include "dk84.hpp"
	
	class gm_xx_army_antitank_hk53a2_rpg7_80_oli;
	class bravo_gm_mixed_jeans_dcu_unit : gm_xx_army_antitank_hk53a2_rpg7_80_oli
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_dcu_co","gm\gm_characters\gm_xx_characters\data\uniform\gm_xx_civ_uniform_man_01_80_blu_co"};
	};
	class bravo_gm_mixed_jeans_dbdu_unit : gm_xx_army_antitank_hk53a2_rpg7_80_oli
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_dbdu_co","gm\gm_characters\gm_xx_characters\data\uniform\gm_xx_civ_uniform_man_01_80_blu_co"};
	};
	class bravo_gm_mixed_jeans_khk_unit : gm_xx_army_antitank_hk53a2_rpg7_80_oli
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_khk_co","gm\gm_characters\gm_xx_characters\data\uniform\gm_xx_civ_uniform_man_01_80_blu_co"};
	};
	class bravo_gm_mixed_jeans_des_unit : gm_xx_army_antitank_hk53a2_rpg7_80_oli
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_des_co","gm\gm_characters\gm_xx_characters\data\uniform\gm_xx_civ_uniform_man_01_80_blu_co"};
	};
	class bravo_gm_mixed_jeans_win_unit : gm_xx_army_antitank_hk53a2_rpg7_80_oli
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_win_co","gm\gm_characters\gm_xx_characters\data\uniform\gm_xx_civ_uniform_man_01_80_blu_co"};
	};
	class bravo_gm_mixed_jeans_blk_unit : gm_xx_army_antitank_hk53a2_rpg7_80_oli
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_blk_co","gm\gm_characters\gm_xx_characters\data\uniform\gm_xx_civ_uniform_man_01_80_blu_co"};
	};
	
	class gm_xx_army_machinegunner_rpk_80_oli;
	class bravo_gm_mixed_m84_mtp_unit : gm_xx_army_machinegunner_rpk_80_oli
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_uniform_m84_mtp_co","gm\gm_characters\gm_xx_characters\data\uniform\gm_xx_civ_uniform_man_04_80_blu_co"};
	};
	class bravo_gm_mixed_m84_win_unit : gm_xx_army_machinegunner_rpk_80_oli
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\gm\gm_characters\gm_dk_characters\data\uniform\gm_dk_uniform_soldier_84_win_co","gm\gm_characters\gm_xx_characters\data\uniform\gm_xx_civ_uniform_man_04_80_blu_co"};
	};
	class bravo_gm_mixed_m84_mcm_unit : gm_xx_army_machinegunner_rpk_80_oli
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_uniform_m84_mcm_co","gm\gm_characters\gm_xx_characters\data\uniform\gm_xx_civ_uniform_man_04_80_blu_co"};
	};
	class bravo_gm_mixed_m84_rmc_unit : gm_xx_army_machinegunner_rpk_80_oli
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_uniform_m84_rmc_co","gm\gm_characters\gm_xx_characters\data\uniform\gm_xx_civ_uniform_man_04_80_blu_co"};
	};
	
	#include "operator.hpp"
	
	// =========== VR suit
	class B_Protagonist_VR_F;
	class bravo_vrsuit_plain_unit : B_Protagonist_VR_F
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"","a3\characters_f_bootcamp\common\data\vrsuit_01_co.paa","a3\characters_f_bootcamp\common\data\vrsuit_02_co.paa","a3\characters_f_bootcamp\common\data\vrarmor_co.paa"};
		hiddenSelectionsMaterials[] = {"\A3\Ui_f\data\GUI\Cfg\UnitInsignia\default_insignia.rvmat"};
	};
	class bravo_vrsuit_des_unit : bravo_vrsuit_plain_unit
	{
		hiddenSelectionsTextures[] = {"","\bravo_gear_misc\assets\vrsuit_01_des_co","\bravo_gear_misc\assets\vrsuit_02_des_co","\bravo_gear_misc\assets\vrarmor_des_co"};
	};
	class bravo_vrsuit_oli_unit : bravo_vrsuit_plain_unit
	{
		hiddenSelectionsTextures[] = {"","\bravo_gear_misc\assets\vrsuit_01_oli_co","\bravo_gear_misc\assets\vrsuit_02_oli_co","\bravo_gear_misc\assets\vrarmor_oli_co"};
	};
	class bravo_vrsuit_mcam_unit : bravo_vrsuit_plain_unit
	{
		hiddenSelectionsTextures[] = {"","\bravo_gear_misc\assets\vrsuit_01_mcam_co","\bravo_gear_misc\assets\vrsuit_02_mcam_co","\bravo_gear_misc\assets\vrarmor_des_co"};
	};
	
	// =========== coveralls
	class C_man_w_worker_F;
	class bravo_coveralls_gry_unit : C_man_w_worker_F
	{
		scope = 1;
		hiddenSelectionsTextures[] = {"\A3\characters_f\common\data\coveralls_grey_co.paa"};
	};
	class bravo_coveralls_blk_unit : bravo_coveralls_gry_unit
	{
		hiddenSelectionsTextures[] = {"\A3\characters_f\common\data\coveralls_black_co.paa"};
	};
	class bravo_coveralls_urb_unit : bravo_coveralls_gry_unit
	{
		hiddenSelectionsTextures[] = {"\A3\characters_f\common\data\coveralls_urbancamo_co.paa"};
	};
	class bravo_coveralls_brn_unit : bravo_coveralls_gry_unit
	{
		hiddenSelectionsTextures[] = {"\A3\characters_f\common\data\coveralls_bandit_co.paa"};
	};
	
	#include "ldffatigues.hpp"
	
	#include "cughillie.hpp"
	
	// ============= 3CB Warrior skins
	class Tank_F;
	class APC_Tracked_03_base_F : Tank_F
	{
		class TextureSources
		{
			class bravo_3cb_olive
			{
				author = "3CB";
				displayName = "Olive";
				factions[] = {};
				textures[] = {"\uk3cb_baf_vehicles\addons\UK3CB_BAF_Vehicles_Warrior_a3\data\apc_tracked_03_ext_baf_co.paa","\uk3cb_baf_vehicles\addons\UK3CB_BAF_Vehicles_Warrior_a3\data\apc_tracked_03_ext2_baf_co.paa","\uk3cb_baf_vehicles\addons\UK3CB_BAF_Vehicles_Warrior_a3\data\camonet_baf_co.paa","\uk3cb_baf_vehicles\addons\UK3CB_BAF_Vehicles_Warrior_a3\data\cage_baf_co.paa"};
			};
			class bravo_3cb_sand
			{
				author = "3CB";
				displayName = "Sand";
				factions[] = {};
				textures[] = {"\uk3cb_baf_vehicles\addons\UK3CB_BAF_Vehicles_Warrior_a3\data\apc_tracked_03_ext_baf_desert_co.paa","\uk3cb_baf_vehicles\addons\UK3CB_BAF_Vehicles_Warrior_a3\data\apc_tracked_03_ext2_baf_desert_co.paa","\uk3cb_baf_vehicles\addons\UK3CB_BAF_Vehicles_Warrior_a3\data\camonet_baf_desert_co.paa","\uk3cb_baf_vehicles\addons\UK3CB_BAF_Vehicles_Warrior_a3\data\cage_baf_desert_co.paa"};
			};
		};
	};
	class UK3CB_BAF_Warrior_A3_Base : APC_Tracked_03_base_F
	{};
	class UK3CB_BAF_Warrior_A3_W : UK3CB_BAF_Warrior_A3_Base
	{
		textureList[] = {"bravo_3cb_olive",1};
	};
	class UK3CB_BAF_Warrior_A3_D : UK3CB_BAF_Warrior_A3_Base
	{
		textureList[] = {"bravo_3cb_sand",1};
	};
	
	// ================= Gorgon
	class Wheeled_APC_F;
	class APC_Wheeled_03_base_F : Wheeled_APC_F
	{
		class TextureSources
		{
			class bravo_sand
			{
				author = "Bohemia Interactive";
				displayName = "Sand";
				factions[] = {};
				textures[] = {"A3\Armor_F_Gamma\APC_Wheeled_03\Data\apc_wheeled_03_ext_co.paa", "A3\Armor_F_Gamma\APC_Wheeled_03\Data\apc_wheeled_03_ext2_co.paa", "A3\Armor_F_Gamma\APC_Wheeled_03\Data\rcws30_co.paa", "A3\Armor_F_Gamma\APC_Wheeled_03\Data\apc_wheeled_03_ext_alpha_co.paa", "a3\Armor_F\Data\camonet_NATO_Desert_CO.paa", "a3\Armor_F\Data\cage_sand_CO.paa"};
			};
		};
	};
	
	class Car_F;
	class MRAP_03_base_F : Car_F
	{
		class TextureSources
		{
			class Blufor
			{
				factions[] = {};
			};
		};
	};
};