	#define SENSOR_PARAMS_IRT\
		maxTrackableSpeed = 138.9;\
		minTrackableATL = 5;\
		sensorPosition = "gunnerview";\
		animDirection = "maingun";\
		angleRangeVertical = 20;\
		angleRangeHorizontal = 20;\
		typeRecognitionDistance = 0;\
		class AirTarget\
		{\
			minRange = 2000;\
			maxRange = 2500;\
		};\
		class GroundTarget\
		{\
			minRange = 1500;\
			maxRange = 2000;\
		};\
		
	#define SENSOR_PARAMS_GUNRADAR\
		maxTrackableSpeed = 200;\
		minTrackableATL = 10;\
		sensorPosition = "gunnerview";\
		animDirection = "maingun";\
		angleRangeVertical = 20;\
		angleRangeHorizontal = 20;\
		typeRecognitionDistance = 2000;\
		class AirTarget\
		{\
			minRange = 3000;\
			maxRange = 3500;\
		};\
		class GroundTarget\
		{\
			minRange = 2000;\
			maxRange = 2500;\
		};\
		
	class Wheeled_APC;
	class Wheeled_APC_F : Wheeled_APC
	{
		class Turrets;
	};
	class APC_Wheeled_01_base_F : Wheeled_APC_F
	{
		class Turrets : Turrets
		{
			class MainTurret;
		};
	};
	class B_APC_Wheeled_01_base_F : APC_Wheeled_01_base_F
	{};
	class B_APC_Wheeled_01_cannon_F : B_APC_Wheeled_01_base_F
	{
		class Components;
		class Turrets : Turrets
		{
			class MainTurret : MainTurret
			{};
		};
	};
	class bravo_badger_ifv_irt : B_APC_Wheeled_01_cannon_F
	{
		displayName = "Badger IFV (IRT)";
		class Components : Components
		{
			class SensorsManagerComponent
			{
				class Components
				{
					class IRTSensorComponent : SensorTemplateIR
					{
						SENSOR_PARAMS_IRT
					};
				};
			};
		};
		class Turrets : Turrets
		{
			class MainTurret : MainTurret
			{
				weapons[] = {"bravo_cannon_40mm_bushmaster_irt","bravo_mag58_coax_mem3_irt"};
			};
		};
	};
	class bravo_badger_ifv_irt_t : bravo_badger_ifv_irt
	{
		faction = "BLU_T_F";
		crew = "B_T_Crew_F";
		hiddenSelectionsTextures[] = {"A3\Armor_F_Exp\APC_Wheeled_01\data\APC_Wheeled_01_base_olive_CO.paa","A3\Armor_F_Exp\APC_Wheeled_01\data\APC_Wheeled_01_adds_olive_co.paa","A3\Armor_F_Exp\APC_Wheeled_01\data\APC_Wheeled_01_tows_olive_co.paa","a3\Armor_F\Data\camonet_NATO_Green_CO.paa","a3\Armor_F\Data\cage_olive_CO.paa"};
		editorPreview = "\A3\EditorPreviews_F_Exp\Data\CfgVehicles\B_T_APC_Wheeled_01_cannon_F.jpg";
		DLC = "Expansion";
		class TransportMagazines
		{
			class _xx_100Rnd_65x39_caseless_khaki_mag
			{
				count = 6;
				magazine = "100Rnd_65x39_caseless_khaki_mag";
			};
			class _xx_1Rnd_HE_Grenade_shell
			{
				count = 6;
				magazine = "1Rnd_HE_Grenade_shell";
			};
			class _xx_1Rnd_Smoke_Grenade_shell
			{
				count = 3;
				magazine = "1Rnd_Smoke_Grenade_shell";
			};
			class _xx_1Rnd_SmokeBlue_Grenade_shell
			{
				count = 3;
				magazine = "1Rnd_SmokeBlue_Grenade_shell";
			};
			class _xx_1Rnd_SmokeGreen_Grenade_shell
			{
				count = 3;
				magazine = "1Rnd_SmokeGreen_Grenade_shell";
			};
			class _xx_1Rnd_SmokeOrange_Grenade_shell
			{
				count = 3;
				magazine = "1Rnd_SmokeOrange_Grenade_shell";
			};
			class _xx_30Rnd_65x39_caseless_khaki_mag
			{
				count = 12;
				magazine = "30Rnd_65x39_caseless_khaki_mag";
			};
			class _xx_HandGrenade
			{
				count = 6;
				magazine = "HandGrenade";
			};
			class _xx_MiniGrenade
			{
				count = 6;
				magazine = "MiniGrenade";
			};
			class _xx_NLAW_F
			{
				count = 5;
				magazine = "NLAW_F";
			};
			class _xx_SmokeShell
			{
				count = 8;
				magazine = "SmokeShell";
			};
			class _xx_SmokeShellBlue
			{
				count = 8;
				magazine = "SmokeShellBlue";
			};
			class _xx_SmokeShellGreen
			{
				count = 8;
				magazine = "SmokeShellGreen";
			};
			class _xx_SmokeShellOrange
			{
				count = 8;
				magazine = "SmokeShellOrange";
			};
			class _xx_Titan_AA
			{
				count = 2;
				magazine = "Titan_AA";
			};
			class _xx_Titan_AT
			{
				count = 2;
				magazine = "Titan_AT";
			};
			class _xx_Titan_AP
			{
				count = 2;
				magazine = "Titan_AP";
			};
		};
		class TransportWeapons
		{
			class _xx_arifle_MX_khk_F
			{
				count = 2;
				weapon = "arifle_MX_khk_F";
			};
		};
	};
	
	class rhs_a3spruttank_base;
	class rhs_bmd4_vdv : rhs_a3spruttank_base
	{
		class Turrets;
	};
	class rhs_bmd4m_vdv : rhs_bmd4_vdv
	{
		class Components;
		class Turrets : Turrets
		{
			class MainTurret;
			class GPMGTurret1;
			class GPMGTurret2;
			class LeftBack;
			class MiddleBack;
			class RightBack;
		};
		class TextureSources;
	};
	class bravo_bmd4m_irt_vdv : rhs_bmd4m_vdv
	{
		displayName = "BMD-4M (IRT)";
		class Components : Components
		{
			class SensorsManagerComponent
			{
				class Components
				{
					class IRTSensorComponent : SensorTemplateIR
					{
						SENSOR_PARAMS_IRT
					};
				};
			};
		};
		class Turrets : Turrets
		{
			class MainTurret : MainTurret
			{
				canUseScanners = 1;
				weapons[] = {"bravo_cannon_100mm_2a70_irt","bravo_cannon_30mm_2a72_irt","bravo_pkt_bmd_coax_irt","rhs_weap_902a","rhs_weap_fcs"};
			};
			class GPMGTurret1 : GPMGTurret1
			{};
			class GPMGTurret2 : GPMGTurret2
			{};
			class LeftBack : LeftBack
			{};
			class MiddleBack : MiddleBack
			{};
			class RightBack : RightBack
			{};
		};
		class Hitpoints;
		class TextureSources : TextureSources
		{
			class standard;
		};
	};
	class bravo_bmd4ma_irt_vdv : bravo_bmd4m_irt_vdv
	{
		displayName = "BMD-4M (A) (IRT)";
		editorPreview = "rhsafrf\addons\rhs_editorPreviews\data\rhs_bmd4ma_vdv.paa";
		hiddenSelectionsTextures[] = {"rhsafrf\addons\rhs_bmd_34\data\rhs_bmd4m_01a_co.paa","rhsafrf\addons\rhs_bmd_34\data\rhs_bmd4m_02a_co.paa","rhsafrf\addons\rhs_bmd_34\data\rhs_bmd4_03_co.paa","rhsafrf\addons\rhs_bmd_34\data\rhs_bmd4m_w_co.paa","rhsafrf\addons\rhs_bmd_34\data\rhs_bmd4m_a_co.paa","rhsafrf\addons\rhs_decals\Data\Labels\Misc\no_ca.paa"};
		model = "\rhsafrf\addons\rhs_bmd_34\rhs_bmd_4ma.p3d";
		class Hitpoints : Hitpoints
		{
			class Armor_Composite_60
			{
				armor = 999;
				armorComponent = "Armor_CE_60";
				explosionShielding = 0;
				material = -1;
				minimalHit = 1;
				name = "Armor_CE_60_Hit";
				passThrough = 0;
				radius = 0.001;
				simulation = "RHS_Composite_60";
				visual = "-";
			};
			class Armor_Composite_80
			{
				armor = 999;
				armorComponent = "Armor_CE_80";
				explosionShielding = 0;
				material = -1;
				minimalHit = 1;
				name = "Armor_CE_80_Hit";
				passThrough = 0;
				radius = 0.001;
				simulation = "RHS_Composite_80";
				visual = "-";
			};
		};
		class TextureSources : TextureSources
		{
			class standard : standard
			{
				textures[] = {"rhsafrf\addons\rhs_bmd_34\data\rhs_bmd4m_01a_co.paa","rhsafrf\addons\rhs_bmd_34\data\rhs_bmd4m_02a_co.paa","rhsafrf\addons\rhs_bmd_34\data\rhs_bmd4_03_co.paa","rhsafrf\addons\rhs_bmd_34\data\rhs_bmd4m_w_co.paa","rhsafrf\addons\rhs_bmd_34\data\rhs_bmd4m_a_co.paa"};
			};
		};
	};
	
	class O_APC_Tracked_02_cannon_F : O_APC_Tracked_02_base_F
	{
		class Turrets;
	};
	class O_APC_Tracked_02_30mm_lxWS : O_APC_Tracked_02_cannon_F
	{
		class Components;
		class Turrets : Turrets
		{
			class MainTurret;
		};
	};
	class bravo_bm2t_bumerang_irt : O_APC_Tracked_02_30mm_lxWS
	{
		displayName = "BM-2T Stalker (Bumerang-BM) (IRT)";
		class Components : Components
		{
			class SensorsManagerComponent
			{
				class Components
				{
					class IRTSensorComponent : SensorTemplateIR
					{
						SENSOR_PARAMS_IRT
					};
				};
			};
		};
		class Turrets : Turrets
		{
			class MainTurret : MainTurret
			{
				weapons[] = {"bravo_cannon_30mm_stalker_irt","bravo_lmg_coax_ext_irt","missiles_Vorona_vehicle_lxWS"};
			};
		};
	};
	class bravo_bm2t_bumerang_irt_t : bravo_bm2t_bumerang_irt
	{
		faction = "OPF_T_F";
		crew = "O_T_crew_F";
		editorPreview = "\lxws\editorpreviews_f_lxws\Data\CfgVehicles\O_T_APC_Tracked_02_30mm_lxWS.jpg";
		hiddenSelectionsTextures[] = {"A3\Armor_F_Exp\APC_Tracked_02\Data\APC_Tracked_02_ext_01_ghex_CO.paa","A3\Armor_F_Exp\APC_Tracked_02\Data\APC_Tracked_02_ext_02_ghex_CO.paa","lxWS\vehicles_1_f_lxws\APC_Tracked_02\data\APC_Tracked_02_ext_03_ghex_CO.paa","lxWS\vehicles_1_f_lxws\APC_Tracked_02\data\APC_Tracked_02_30mm_ghex_co.paa","A3\Armor_F\Data\camonet_CSAT_HEX_Green_CO.paa","A3\armor_f\data\cage_csat_green_CO.paa"};
		class TransportMagazines
		{
			class _xx_100Rnd_580x42_Mag_F
			{
				count = 6;
				magazine = "100Rnd_580x42_Mag_F";
			};
			class _xx_1Rnd_HE_Grenade_shell
			{
				count = 6;
				magazine = "1Rnd_HE_Grenade_shell";
			};
			class _xx_1Rnd_Smoke_Grenade_shell
			{
				count = 3;
				magazine = "1Rnd_Smoke_Grenade_shell";
			};
			class _xx_1Rnd_SmokeOrange_Grenade_shell
			{
				count = 3;
				magazine = "1Rnd_SmokeOrange_Grenade_shell";
			};
			class _xx_1Rnd_SmokeRed_Grenade_shell
			{
				count = 3;
				magazine = "1Rnd_SmokeRed_Grenade_shell";
			};
			class _xx_1Rnd_SmokeYellow_Grenade_shell
			{
				count = 3;
				magazine = "1Rnd_SmokeYellow_Grenade_shell";
			};
			class _xx_30Rnd_580x42_Mag_F
			{
				count = 12;
				magazine = "30Rnd_580x42_Mag_F";
			};
			class _xx_HandGrenade
			{
				count = 6;
				magazine = "HandGrenade";
			};
			class _xx_MiniGrenade
			{
				count = 6;
				magazine = "MiniGrenade";
			};
			class _xx_RPG32_F
			{
				count = 5;
				magazine = "RPG32_F";
			};
			class _xx_RPG32_HE_F
			{
				count = 2;
				magazine = "RPG32_HE_F";
			};
			class _xx_SmokeShell
			{
				count = 8;
				magazine = "SmokeShell";
			};
			class _xx_SmokeShellOrange
			{
				count = 8;
				magazine = "SmokeShellOrange";
			};
			class _xx_SmokeShellRed
			{
				count = 8;
				magazine = "SmokeShellRed";
			};
			class _xx_SmokeShellYellow
			{
				count = 8;
				magazine = "SmokeShellYellow";
			};
			class _xx_Titan_AA
			{
				count = 2;
				magazine = "Titan_AA";
			};
			class _xx_Titan_AT
			{
				count = 2;
				magazine = "Titan_AT";
			};
		};
		class TransportWeapons
		{
			class _xx_arifle_CTAR_blk_F
			{
				count = 2;
				weapon = "arifle_CTAR_blk_F";
			};
			class _xx_arifle_CTARS_blk_F
			{
				count = 1;
				weapon = "arifle_CTARS_blk_F";
			};
			class _xx_launch_RPG32_ghex_F
			{
				count = 1;
				weapon = "launch_RPG32_ghex_F";
			};
		};
	};
	
	class ef_aav9_base : tank_f
	{
		class Components;
		class Turrets : Turrets
		{
			class MainTurret;
			class CargoGunner_3;
			class CargoGunner_4;
			class CargoGunner_5;
			class CargoGunner_6;
		};
	};
	class bravo_aav9_irt_des : ef_aav9_base
	{
		scope = 2;
		scopeCurator = 2;
		side = 1;
		displayName = "AAV-9 Mack (IRT)";
		crew = "EF_B_Marine_Crew_Des";
		editorPreview = "\ef\ef_data\editorpreviews\cfgvehicles\EF_B_AAV9_MJTF_Des.jpg";
		faction = "EF_B_MJTF_Des";
		typicalCargo[] = {"EF_B_Marine_Crew_Des"};
		class Components : Components
		{
			class SensorsManagerComponent
			{
				class Components
				{
					class IRTSensorComponent : SensorTemplateIR
					{
						SENSOR_PARAMS_IRT
					};
				};
			};
		};
		class Turrets : Turrets
		{
			class MainTurret : MainTurret
			{
				weapons[] = {"bravo_cannon_30mm_AAV9_irt","bravo_LMG_coax_AAV9_irt"};
			};
			class CargoGunner_3 : CargoGunner_3
			{};
			class CargoGunner_4 : CargoGunner_4
			{};
			class CargoGunner_5 : CargoGunner_5
			{};
			class CargoGunner_6 : CargoGunner_6
			{};
		};
	};
	class bravo_aav9_irt_wdl : bravo_aav9_irt_des
	{
		crew = "EF_B_Marine_Crew_Wdl";
		editorPreview = "\ef\ef_data\editorpreviews\cfgvehicles\EF_B_AAV9_MJTF_Wdl.jpg";
		faction = "EF_B_MJTF_Wdl";
		typicalCargo[] = {"EF_B_Marine_Crew_Wdl"};
	};
	
	class ef_aav9_50mm_base : ef_aav9_base
	{
		class Components;
		class Turrets : Turrets
		{
			class MainTurret;
			class CargoGunner_3;
			class CargoGunner_4;
			class CargoGunner_5;
			class CargoGunner_6;
		};
		class EventHandlers;
	};
	class bravo_aav9a1_ead_des : ef_aav9_50mm_base
	{
		scope = 2;
		scopeCurator = 2;
		side = 1;
		displayName = "AAV-9A1 Echelon Air Defense";
		displayNameShort = "AAV-9A1 EAD";
		crew = "EF_B_Marine_Crew_Des";
		editorPreview = "\ef\ef_data\editorpreviews\cfgvehicles\EF_B_AAV9_50mm_MJTF_Des.jpg";
		faction = "EF_B_MJTF_Des";
		typicalCargo[] = {"EF_B_Marine_Crew_Des"};
		lockDetectionSystem = "4 + 8";
		receiveRemoteTargets = 1;
		reportRemoteTargets = 1;
		reportOwnPosition = 1;
		radarType = 2;
		class Components : Components
		{
			class SensorsManagerComponent
			{
				class Components
				{
					class IRTSensorComponent : SensorTemplateIR
					{
						SENSOR_PARAMS_IRT
					};
					class DatalinkSensorComponent : SensorTemplateDataLink
					{
						allowsMarking = 0;
					};
					class ActiveRadarSensorComponent : SensorTemplateActiveRadar
					{
						SENSOR_PARAMS_GUNRADAR
					};
				};
			};
		};
		class Turrets : Turrets
		{
			class MainTurret : MainTurret
			{
				weapons[] = {"bravo_cannon_50mm_AAV9_irt","bravo_LMG_coax_AAV9_irt"};
				magazines[] = {"bravo_120rnd_50mm_airburst","EF_50Rnd_50mm_APFSDS_shells_Tracer_Red","bravo_120rnd_50mm_airburst","EF_50Rnd_50mm_APFSDS_shells_Tracer_Red","EF_600Rnd_762x51_Belt_Red","EF_600Rnd_762x51_Belt_Red","EF_600Rnd_762x51_Belt_Red"};
			};
			class CargoGunner_3 : CargoGunner_3
			{};
			class CargoGunner_4 : CargoGunner_4
			{};
			class CargoGunner_5 : CargoGunner_5
			{};
			class CargoGunner_6 : CargoGunner_6
			{};
		};
		class eventhandlers : EventHandlers
		{
			class bravo_munitions
			{
				postInit = "[_this#0,2500,'maingun'] call EF_fnc_antiDroneRadar";
			};
		};
	};
	class bravo_aav9a1_ead_wdl : bravo_aav9a1_ead_des
	{
		crew = "EF_B_Marine_Crew_Wdl";
		editorPreview = "\ef\ef_data\editorpreviews\cfgvehicles\EF_B_AAV9_50mm_MJTF_Wdl.jpg";
		faction = "EF_B_MJTF_Wdl";
		typicalCargo[] = {"EF_B_Marine_Crew_Wdl"};
	};