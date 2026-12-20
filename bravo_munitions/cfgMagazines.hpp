class SensorTemplateLaser;
class CfgMagazines
{
	class 1rnd_he_grenade_shell;
	class bravo_1rnd_40mm_gl_mine : 1rnd_he_grenade_shell
	{
		displayName = "40 mm Proximity Mine";
		displayNameShort = "Mine";
		ammo = "bravo_40mm_gl_mine";
		descriptionShort = "Type: Grenade-Launched Proximity Mine<br />Caliber: 40 mm<br />Rounds: 1<br />Used in: NATO 40x46mm grenade launchers"
	};
	class rhs_vog25;
	class bravo_1rnd_40mm_gl_mine_vog : rhs_vog25
	{
		displayName = "40 mm VOG Proximity Mine";
		displayNameShort = "Mine";
		ammo = "bravo_40mm_gl_mine_vog";
		descriptionShort = "Type: Grenade-Launched Proximity Mine<br />Caliber: 40 mm<br />Rounds: 1<br />Used in: Russian 40mm grenade launchers"
	};
	
	class APERSMine_range_mag;
	class bravo_trapped_gun_mine_nato_mag : APERSMine_range_mag
	{
		displayName = "Trapped Gun [NATO]";
		displayNameShort = "Trapped Gun";
		ammo = "bravo_trapped_gun_mine_nato_ammo";
	};
	class bravo_trapped_gun_mine_natocw_mag : bravo_trapped_gun_mine_nato_mag
	{
		displayName = "Trapped Gun [NATO CW]";
		displayNameShort = "Trapped Gun";
		ammo = "bravo_trapped_gun_mine_natocw_ammo";
	};
	class bravo_trapped_gun_mine_ru_mag : bravo_trapped_gun_mine_nato_mag
	{
		displayName = "Trapped Gun [RU]";
		displayNameShort = "Trapped Gun";
		ammo = "bravo_trapped_gun_mine_ru_ammo";
	};
	class bravo_trapped_gun_mine_rucw_mag : bravo_trapped_gun_mine_nato_mag
	{
		displayName = "Trapped Gun [RU CW]";
		displayNameShort = "Trapped Gun";
		ammo = "bravo_trapped_gun_mine_rucw_ammo";
	};
	class bravo_trapped_gun_mine_csat_mag : bravo_trapped_gun_mine_nato_mag
	{
		displayName = "Trapped Gun [CSAT]";
		displayNameShort = "Trapped Gun";
		ammo = "bravo_trapped_gun_mine_csat_ammo";
	};
	class bravo_trapped_gun_mine_ww2ger_mag : bravo_trapped_gun_mine_nato_mag
	{
		displayName = "Trapped Gun [WW2 GER]";
		displayNameShort = "Trapped Gun";
		ammo = "bravo_trapped_gun_mine_ww2ger_ammo";
	};
	class bravo_trapped_gun_mine_ww2allied_mag : bravo_trapped_gun_mine_nato_mag
	{
		displayName = "Trapped Gun [WW2 Allied]";
		displayNameShort = "Trapped Gun";
		ammo = "bravo_trapped_gun_mine_ww2allied_ammo";
	};
	
	class rhs_mag_maaws_he;
	class bravo_1rnd_84mm_delayfuze_he_impact : rhs_mag_maaws_he
	{
		displayName = "84 mm FFV441 HE (Programmable, impact)";
		displayNameShort = "441 HE Impact";
		descriptionShort = "Caliber: 84mm <br />Rounds: 1<br />Used in: Carl Gustaf<br />Double-click to set";
	};
	class bravo_1rnd_84mm_delayfuze_he_100 : bravo_1rnd_84mm_delayfuze_he_impact
	{
		displayName = "84 mm FFV441 HE (Programmable, 100m)";
		displayNameShort = "441 HE 100";
		ammo = "bravo_84mm_delayfuze_he_100";
		scope = 1;
		ace_arsenal_uniquebase = "bravo_1rnd_84mm_delayfuze_he_impact";
	};
	class bravo_1rnd_84mm_delayfuze_he_125 : bravo_1rnd_84mm_delayfuze_he_100
	{
		displayName = "84 mm FFV441 HE (Programmable, 125m)";
		displayNameShort = "441 HE 125";
		ammo = "bravo_84mm_delayfuze_he_125";
	};
	class bravo_1rnd_84mm_delayfuze_he_150 : bravo_1rnd_84mm_delayfuze_he_100
	{
		displayName = "84 mm FFV441 HE (Programmable, 150m)";
		displayNameShort = "441 HE 150";
		ammo = "bravo_84mm_delayfuze_he_150";
	};
	class bravo_1rnd_84mm_delayfuze_he_175 : bravo_1rnd_84mm_delayfuze_he_100
	{
		displayName = "84 mm FFV441 HE (Programmable, 175m)";
		displayNameShort = "441 HE 175";
		ammo = "bravo_84mm_delayfuze_he_175";
	};
	class bravo_1rnd_84mm_delayfuze_he_200 : bravo_1rnd_84mm_delayfuze_he_100
	{
		displayName = "84 mm FFV441 HE (Programmable, 200m)";
		displayNameShort = "441 HE 200";
		ammo = "bravo_84mm_delayfuze_he_200";
	};
	class bravo_1rnd_84mm_delayfuze_he_225 : bravo_1rnd_84mm_delayfuze_he_100
	{
		displayName = "84 mm FFV441 HE (Programmable, 225m)";
		displayNameShort = "441 HE 225";
		ammo = "bravo_84mm_delayfuze_he_225";
	};
	class bravo_1rnd_84mm_delayfuze_he_250 : bravo_1rnd_84mm_delayfuze_he_100
	{
		displayName = "84 mm FFV441 HE (Programmable, 250m)";
		displayNameShort = "441 HE 250";
		ammo = "bravo_84mm_delayfuze_he_250";
	};
	class bravo_1rnd_84mm_delayfuze_he_300 : bravo_1rnd_84mm_delayfuze_he_100
	{
		displayName = "84 mm FFV441 HE (Programmable, 300m)";
		displayNameShort = "441 HE 300";
		ammo = "bravo_84mm_delayfuze_he_300";
	};
	class bravo_1rnd_84mm_delayfuze_he_400 : bravo_1rnd_84mm_delayfuze_he_100
	{
		displayName = "84 mm FFV441 HE (Programmable, 400m)";
		displayNameShort = "441 HE 400";
		ammo = "bravo_84mm_delayfuze_he_400";
	};
	class bravo_1rnd_84mm_delayfuze_he_500 : bravo_1rnd_84mm_delayfuze_he_100
	{
		displayName = "84 mm FFV441 HE (Programmable, 500m)";
		displayNameShort = "441 HE 500";
		ammo = "bravo_84mm_delayfuze_he_500";
	};
	class bravo_1rnd_84mm_delayfuze_he_600 : bravo_1rnd_84mm_delayfuze_he_100
	{
		displayName = "84 mm FFV441 HE (Programmable, 600m)";
		displayNameShort = "441 HE 600";
		ammo = "bravo_84mm_delayfuze_he_600";
	};
	
	class mraws_he_f;
	/*
	class bravo_1rnd_84mm_flechette : mraws_he_f
	{
		displayName = "84 mm FFV401 Flechette";
		displayNameShort = "401 Flechette";
		descriptionShort = "Caliber: 84mm <br />Rounds: 1<br />Used in: Carl Gustaf";
		ammo = "bravo_84mm_flechette";
	};
	*/
	
	class bravo_1rnd_84mm_smoke : mraws_he_f
	{
		displayName = "84 mm FFV469 Smoke";
		displayNameShort = "469 Smoke";
		descriptionShort = "Caliber: 84mm <br />Rounds: 1<br />Used in: Carl Gustaf";
		ammo = "bravo_84mm_smoke";
	};
	
	class bravo_1rnd_84mm_delayfuze_he2_impact : mraws_he_f
	{
		displayName = "84 mm FFV448 HE (Programmable, impact)";
		displayNameShort = "448 HE Impact";
		descriptionShort = "Caliber: 84mm <br />Rounds: 1<br />Used in: Carl Gustaf<br />Double-click to set";
	};
	class bravo_1rnd_84mm_delayfuze_he2_100 : bravo_1rnd_84mm_delayfuze_he2_impact
	{
		displayName = "84 mm FFV448 HE (Programmable, 100m)";
		displayNameShort = "448 HE 100";
		ammo = "bravo_84mm_delayfuze_he2_100";
		ace_arsenal_uniquebase = "bravo_1rnd_84mm_delayfuze_he2_impact";
		scope = 1;
	};
	class bravo_1rnd_84mm_delayfuze_he2_125 : bravo_1rnd_84mm_delayfuze_he2_100
	{
		displayName = "84 mm FFV448 HE (Programmable, 125m)";
		displayNameShort = "448 HE 125";
		ammo = "bravo_84mm_delayfuze_he2_125";
	};
	class bravo_1rnd_84mm_delayfuze_he2_150 : bravo_1rnd_84mm_delayfuze_he2_100
	{
		displayName = "84 mm FFV448 HE (Programmable, 150m)";
		displayNameShort = "448 HE 150";
		ammo = "bravo_84mm_delayfuze_he2_150";
	};
	class bravo_1rnd_84mm_delayfuze_he2_175 : bravo_1rnd_84mm_delayfuze_he2_100
	{
		displayName = "84 mm FFV448 HE (Programmable, 175m)";
		displayNameShort = "448 HE 175";
		ammo = "bravo_84mm_delayfuze_he2_175";
	};
	class bravo_1rnd_84mm_delayfuze_he2_200 : bravo_1rnd_84mm_delayfuze_he2_100
	{
		displayName = "84 mm FFV448 HE (Programmable, 200m)";
		displayNameShort = "448 HE 200";
		ammo = "bravo_84mm_delayfuze_he2_200";
	};
	class bravo_1rnd_84mm_delayfuze_he2_225 : bravo_1rnd_84mm_delayfuze_he2_100
	{
		displayName = "84 mm FFV448 HE (Programmable, 225m)";
		displayNameShort = "448 HE 225";
		ammo = "bravo_84mm_delayfuze_he2_225";
	};
	class bravo_1rnd_84mm_delayfuze_he2_250 : bravo_1rnd_84mm_delayfuze_he2_100
	{
		displayName = "84 mm FFV448 HE (Programmable, 250m)";
		displayNameShort = "448 HE 250";
		ammo = "bravo_84mm_delayfuze_he2_250";
	};
	class bravo_1rnd_84mm_delayfuze_he2_300 : bravo_1rnd_84mm_delayfuze_he2_100
	{
		displayName = "84 mm FFV448 HE (Programmable, 300m)";
		displayNameShort = "448 HE 300";
		ammo = "bravo_84mm_delayfuze_he2_300";
	};
	class bravo_1rnd_84mm_delayfuze_he2_400 : bravo_1rnd_84mm_delayfuze_he2_100
	{
		displayName = "84 mm FFV448 HE (Programmable, 400m)";
		displayNameShort = "448 HE 400";
		ammo = "bravo_84mm_delayfuze_he2_400";
	};
	class bravo_1rnd_84mm_delayfuze_he2_500 : bravo_1rnd_84mm_delayfuze_he2_100
	{
		displayName = "84 mm FFV448 HE (Programmable, 500m)";
		displayNameShort = "448 HE 500";
		ammo = "bravo_84mm_delayfuze_he2_500";
	};
	class bravo_1rnd_84mm_delayfuze_he2_600 : bravo_1rnd_84mm_delayfuze_he2_100
	{
		displayName = "84 mm FFV448 HE (Programmable, 600m)";
		displayNameShort = "448 HE 600";
		ammo = "bravo_84mm_delayfuze_he2_600";
	};
	
	class 1Rnd_RC40_HE_Shell_RF;
	class bravo_1rnd_40mm_gl_cuas : 1rnd_rc40_he_shell_rf
	{
		displayName = "40 mm Skylance C-UAS";
		displayNameShort = "C-UAS";
		descriptionShort = "Type: Grenade-Launched Counter-UAS Munition. Range 500 metres.<br />Caliber: 40 mm<br />Rounds: 1<br />Used in: NATO 40x46mm grenade launchers";
		ammo = "bravo_40mm_gl_cuas_launch";
	};
	class bravo_1rnd_40mm_gl_cuas_vog : 1rnd_rc40_he_shell_rf
	{
		displayName = "40 mm VOG-6G77 C-UAS";
		displayNameShort = "C-UAS";
		descriptionShort = "Type: Grenade-Launched Counter-UAS Munition. Range 500 metres.<br />Caliber: 40 mm<br />Rounds: 1<br />Used in: Russian 40mm grenade launchers";
		ammo = "bravo_40mm_gl_cuas_launch";
	};
	
	class rhs_fim92_mag;
	class bravo_1rnd_missile_fim92f_bad : rhs_fim92_mag
	{
		displayName = "FIM-92F (Defective)";
		ammo = "bravo_missile_fim92f_bad";
	};
	
	class rhs_mag_9k38_rocket;
	class bravo_1rnd_missile_9k38_bad : rhs_mag_9k38_rocket
	{
		displayName = "9K38 (Defective)";
		ammo = "bravo_missile_9k38_bad";
	};
	
	class gm_1rnd_70mm_he_m585_fim43;
	class bravo_1rnd_missile_m585_bad : gm_1rnd_70mm_he_m585_fim43
	{
		displayName = "70mm HE M585 (Defective)";
		ammo = "bravo_missile_m585_bad";
	};
	
	class gm_1rnd_72mm_he_9m32m;
	class bravo_1rnd_missile_9m32m_bad : gm_1rnd_72mm_he_9m32m
	{
		displayName = "72mm HE 9M32M (Defective)";
		ammo = "bravo_missile_9m32m_bad";
	};
	
	class Titan_AA;
	class bravo_1rnd_missile_titan_aa_bad : Titan_AA
	{
		displayName = "Titan AA (Defective)";
		ammo = "bravo_missile_titan_aa_bad";
	};
	
	class 50Rnd_570x28_SMG_03;
	class bravo_50rnd_57x28mm_p90_type29 : 50Rnd_570x28_SMG_03
	{
		displayName = "5.7 mm 50Rnd P90 Type 29 HVAP Magazine";
		displayNameShort = "HVAP";
		ammo = "bravo_bullet_57x28_type29";
		initSpeed = 850;
		mass = 15;
	};
	
	class gm_30rnd_9x19mm_b_dm11_mp5_blk;
	class bravo_30rnd_57x28mm_mx_type29 : gm_30rnd_9x19mm_b_dm11_mp5_blk
	{
		ammo = "bravo_bullet_57x28_type29";
		displayName = "5.7 mm 30Rnd MX Type 29 HVAP Magazine";
		descriptionShort = "Caliber: 5.7x28 mm<br />Rounds: 30<br />Used in: MXCQC";
		displayNameShort = "HVAP";
		initSpeed = 850;
		mass = 12;
	};
	
	class 6Rnd_45ACP_Cylinder;
	class bravo_6rnd_45acp_type29_cylinder : 6Rnd_45ACP_Cylinder
	{
		displayNameShort = "HVAP";
		ammo = "bravo_bullet_45acp_type29";
		displayName = ".45 ACP 6Rnd Type 29 HVAP Cylinder";
		initSpeed = 360;
	};
	
	class rhs_m72a7_mag;
	class bravo_1rnd_missile_fgm202 : rhs_m72a7_mag
	{
		displayName = "FGM-202 Predator-NG";
		descriptionShort = "Type: High Explosive, Dual Purpose Fire-and-Forget Missile";
		displayNameShort = "FGM-202";
		ammo = "bravo_missile_fgm202";
		initSpeed = 150;
	};
	
	class 30Rnd_9x21_Mag;
	class bravo_30rnd_57x28mm_cpw_type29 : 30Rnd_9x21_Mag
	{
		ammo = "bravo_bullet_57x28_type29";
		displayName = "5.7 mm 30Rnd CPW Type 29 HVAP Magazine";
		descriptionShort = "Caliber: 5.7x28 mm<br />Rounds: 30<br />Used in: CPW";
		displayNameShort = "HVAP";
		initSpeed = 850;
	};
	
	class rhs_30rnd_545x39_7n6_ak;
	class rhs_100rnd_762x54mmr : rhs_30rnd_545x39_7n6_ak
	{
		modelSpecial = "\gm\gm_weapons\gm_machineguns\gm_pk\gm_100rnd_762x54mm_pk_modelspecial";
	};
	
	class VehicleMagazine;
	class PylonTargetingPod_Base : VehicleMagazine
	{
		class Components
		{
			class CameraComponent
			{
				class PilotCamera
				{
					class OpticsIn;
				};
			};
			class AdditionalSensorsComponent;
		};
	};
	class PylonRadarPod_01_F : PylonTargetingPod_Base
	{};
	class bravo_pylon_lasersensor_helo : PylonRadarPod_01_F
	{
		displayName = "Laser Sensor Pod";
		descriptionShort = "Passive laser sensor targeting pod capable of locking on to laser targets. No designator. Includes day/night camera with 5x magnification.";
		hiddenSelectionsTextures[] = {"\a3\Weapons_F\DynamicLoadout\Data\PylonPod_Camera_01_CO.paa"};
		model = "a3\Weapons_F\DynamicLoadout\PylonPod_Camera_01_F.p3d";
		class Components : Components
		{
			class AdditionalSensorsComponent
			{
				class Components
				{
					class LaserSensorComponent : SensorTemplateLaser
					{};
				};
			};
		};
	};
	class bravo_pylon_lasersensor_rail_l : bravo_pylon_lasersensor_helo
	{
		hardpoints[] = {"B_BOMB_PYLON", "O_BOMB_PYLON", "I_BOMB_PYLON", "ECM_POD_L"};
		model = "a3\Weapons_F\DynamicLoadout\PylonPod_ECM_01_L_F.p3d";
		hiddenSelections[] = {"Camo1","CamoFlare","CamoCamera"};
		hiddenSelectionsTextures[] = {"\a3\Weapons_F\DynamicLoadout\Data\PylonPod_ECM_01_CO.paa","","\a3\Weapons_F\DynamicLoadout\Data\PylonPod_ECM_01_CO.paa"};
		pylonMirrorClass = "bravo_pylon_lasersensor_rail_r";
		class AnimationSources
		{
			class CameraHead
			{
				animPeriod = 0.3;
				initPhase = 0;
				source = "user";
			};
		};
		class Components : Components
		{
			class CameraComponent : CameraComponent
			{
				memoryPointDriverOptics = "ecm_sensor_2_dir";
				class PilotCamera : PilotCamera
				{
					maxTurn = 70;
					minTurn = -70;
				};
			};
		};
	};
	class bravo_pylon_lasersensor_rail_r : bravo_pylon_lasersensor_rail_l
	{
		hardpoints[] = {"B_BOMB_PYLON", "O_BOMB_PYLON", "I_BOMB_PYLON", "ECM_POD_R"};
		pylonMirrorClass = "bravo_pylon_lasersensor_rail_l";
		model = "a3\Weapons_F\DynamicLoadout\PylonPod_ECM_01_R_F.p3d";
	};
	
	// ============= airburst
	class gm_640rnd_35x228mm_hei_t_dm21;
	class bravo_640rnd_35x228mm_airburst : gm_640rnd_35x228mm_hei_t_dm21
	{
		descriptionShort = "Caliber: 35x228mm HE Airburst<br />Rounds: 640<br />Used in: L/90";
		displayName = "35mm Airburst";
		displayNameShort = "AB";
		ammo = "bravo_shell_35x228_airburst";
	};
	
	class ef_120rnd_50mm_HE_shells_Tracer_Red;
	class bravo_120rnd_50mm_airburst : ef_120rnd_50mm_HE_shells_Tracer_Red
	{
		descriptionShort = "Caliber: 50mm HE Airburst<br />Rounds: 120<br />Used in: Cannon 50mm";
		displayName = "50 mm Airburst";
		displayNameShort = "AB";
		ammo = "bravo_shell_50mm_airburst";
	};
};
class CfgMagazineWells
{
	class UGL_40x36
	{
		bravo_munitions_mags[] = {"bravo_1rnd_40mm_gl_mine", "bravo_1rnd_40mm_gl_cuas"};
	};
	class VOG_40mm
	{
		bravo_munitions_mags[] = {"bravo_1rnd_40mm_gl_mine_vog", "bravo_1rnd_40mm_gl_cuas_vog"};
	};
	class CBA_Carl_Gustaf
	{
		bravo_munitions_mags[] = {
			"bravo_1rnd_84mm_delayfuze_he_100",
			"bravo_1rnd_84mm_delayfuze_he_125",
			"bravo_1rnd_84mm_delayfuze_he_150",
			"bravo_1rnd_84mm_delayfuze_he_175",
			"bravo_1rnd_84mm_delayfuze_he_200",
			"bravo_1rnd_84mm_delayfuze_he_225",
			"bravo_1rnd_84mm_delayfuze_he_250",
			"bravo_1rnd_84mm_delayfuze_he_300",
			"bravo_1rnd_84mm_delayfuze_he_400",
			"bravo_1rnd_84mm_delayfuze_he_500",
			"bravo_1rnd_84mm_delayfuze_he_600",
			"bravo_1rnd_84mm_delayfuze_he_impact",
			"bravo_1rnd_84mm_delayfuze_he2_100",
			"bravo_1rnd_84mm_delayfuze_he2_125",
			"bravo_1rnd_84mm_delayfuze_he2_150",
			"bravo_1rnd_84mm_delayfuze_he2_175",
			"bravo_1rnd_84mm_delayfuze_he2_200",
			"bravo_1rnd_84mm_delayfuze_he2_225",
			"bravo_1rnd_84mm_delayfuze_he2_250",
			"bravo_1rnd_84mm_delayfuze_he2_300",
			"bravo_1rnd_84mm_delayfuze_he2_400",
			"bravo_1rnd_84mm_delayfuze_he2_500",
			"bravo_1rnd_84mm_delayfuze_he2_600",
			"bravo_1rnd_84mm_delayfuze_he2_impact",
	//		"bravo_1rnd_84mm_flechette",
			"bravo_1rnd_84mm_smoke"
		};
	};
	class gm_magazineWell_70mm_fim43
	{
		bravo_munitions_mags[] = {
			"bravo_1rnd_missile_m585_bad"
		};
	};
	class gm_magazineWell_72mm_strela
	{
		bravo_munitions_mags[] = {
			"bravo_1rnd_missile_9m32m_bad"
		};
	};
	class bravo_stinger
	{
		bravo_munitions_mags[] = {
			"bravo_1rnd_missile_fim92f_bad",
			"rhs_fim92_mag"
		};
	};
	class bravo_igla
	{
		bravo_munitions_mags[] = {
			"bravo_1rnd_missile_9k38_bad",
			"rhs_mag_9k38_rocket"
		};
	};
	class Titan_Long
	{
		bravo_munitions_mags[] = {
			"bravo_1rnd_missile_titan_aa_bad"
		};
	};
	class CBA_57x28_P90
	{
		bravo_munitions_mags[] = {
			"bravo_50rnd_57x28mm_p90_type29"
		};
	};
	class bravo_57x28_mx
	{
		bravo_munitions_mags[] = {
			"bravo_30rnd_57x28mm_mx_type29"
		};
	};
	class Cylinder_45ACP
	{
		bravo_munitions_mags[] = {
			"bravo_6rnd_45acp_type29_cylinder"
		};
	};
	class bravo_57x28_cpw
	{
		bravo_munitions_mags[] = {
			"bravo_30rnd_57x28mm_cpw_type29"
		};
	};
	class gm_magazineWell_35x228mm_l90_he
	{
		bravo_munitions_mags[] = {
			"bravo_640rnd_35x228mm_airburst"
		};
	};
};