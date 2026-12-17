class CfgVehicles
{
	/*
	class rhsusf_stryker_m1126_base;
	class rhsusf_stryker_m1126_m2_base : rhsusf_stryker_m1126_base
	{
		class Turrets;
	};
	class rhsusf_stryker_m1134_base : rhsusf_stryker_m1126_m2_base
	{
		class Turrets : Turrets
		{
			class MainTurret;
		};
	};
	class rhsusf_stryker_m1134_wd : rhsusf_stryker_m1134_base
	{};
	class bravo_stryker_m1134_ckem : rhsusf_stryker_m1134_wd
	{
		displayName = "M1134E5 CKEM";
		displayNameShort = "M1134E5";
		class Turrets : Turrets
		{
			class MainTurret : MainTurret
			{
				weapons[] = {"bravo_ckem_launcher","rhsusf_weap_M6"};
				magazines[] = {"rhsusf_mag_l8a3_16", "bravo_2rnd_ckem_ground", "bravo_2rnd_ckem_ground", "bravo_2rnd_ckem_ground", "bravo_2rnd_ckem_ground", "bravo_2rnd_ckem_ground", "bravo_2rnd_ckem_ground"};
			};
		};
	};
	*/

	class WeaponHolderSimulated;
	class bravo_weaponholder_multinade : WeaponHolderSimulated
	{
		displayName = "Grenade of More Grenades";
		scope = 2;
		model = "\A3\Weapons_f\ammo\Handgrenade_throw";
		class transportMagazines
		{
			class mag_bravo_multiNade
			{
				magazine = "bravo_multiNade";
				count = 1;
			};
		};
	};
	
	class Module_F;
	class bravo_module_gbp : module_f
	{
		scope = 1;
		scopeCurator = 2;
		displayName = "Toggle Global Grunt Birthday Party";
		category = "Effects";
		function = "bravo_fnc_gbpModule";
		isGlobal = 1;
		isTriggerActivated = 0;
		isDisposable = 1;
		is3DEN = 0;
		curatorCanAttach = 0;
		curatorInfoType = "";
	};
	
	class rhs_btr80_msv;
	class rhs_btr80a_msv : rhs_btr80_msv
	{
		weapons[] = {"bravo_clownhorn"};
	};
	
	class Man;
	class CAManBase : Man
	{
		class EventHandlers
		{
			class bravo_extras_eh
			{
				postInit = "if (local (_this#0)) then {_this call bravo_fnc_addPreexisting}";
			};
		};
	};
	
	class plp_ct_hardcaseblackrifleb;
	class bravo_riflecase_zyneks : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (Legendary Mk 18)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_bravo_500rnd_556x45_mk18_zyneks
			{
				magazine = "bravo_500rnd_556x45_mk18_zyneks";
				count = 2;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_mk18_zyneks
			{
				weapon = "bravo_mk18_zyneks";
				count = 1;
			};
		};
	};
	class bravo_riflecase_zaphod : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (Legendary M249)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_bravo_200rnd_556x45_m249_zaphod
			{
				magazine = "bravo_200rnd_556x45_m249_zaphod";
				count = 4;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_m249_pip_ris_zaphod
			{
				weapon = "bravo_m249_pip_ris_zaphod";
				count = 1;
			};
		};
	};
	class bravo_riflecase_dave : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (Legendary M4 M320)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_bravo_1rnd_40mm_hedp_dave
			{
				magazine = "bravo_1rnd_40mm_hedp_dave";
				count = 12;
			};
			class _xx_rhs_mag_30rnd_556x45_m855a1_pmag_tracer_red
			{
				magazine = "rhs_mag_30rnd_556x45_m855a1_pmag_tracer_red";
				count = 8;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_m4a1_m320_dave
			{
				weapon = "bravo_m4a1_m320_dave";
				count = 1;
			};
		};
	};
	class bravo_riflecase_blackfire : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (Legendary AK-74)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_rhs_30rnd_545x39_7n6m_plum_ak
			{
				magazine = "rhs_30rnd_545x39_7n6m_plum_ak";
				count = 10;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_ak74m_blackfire
			{
				weapon = "bravo_ak74m_blackfire";
				count = 1;
			};
		};
	};
	class bravo_riflecase_onenan : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (Legendary L7A2)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_uk3cb_baf_762_200rnd_t
			{
				magazine = "uk3cb_baf_762_200rnd_t";
				count = 4;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_l7a2_onenan
			{
				weapon = "bravo_l7a2_onenan";
				count = 1;
			};
		};
	};
	class bravo_riflecase_vlad : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (Legendary L1A1)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_rhs_mag_20rnd_762x51_m80a1_fnfal
			{
				magazine = "rhs_mag_20rnd_762x51_m80a1_fnfal";
				count = 10;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_l1a1_vlad
			{
				weapon = "bravo_l1a1_vlad";
				count = 1;
			};
		};
	};
	class bravo_riflecase_connie : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (Legendary L129A1)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_bravo_20rnd_762x51_l129a1_connie
			{
				magazine = "bravo_20rnd_762x51_l129a1_connie";
				count = 8;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_l129a1_connie
			{
				weapon = "bravo_l129a1_connie";
				count = 1;
			};
		};
	};
	class bravo_riflecase_jamsheed : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (Legendary RPG-7)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_bravo_1rnd_40mm_heat_pg7v_jamsheed
			{
				magazine = "bravo_1rnd_40mm_heat_pg7v_jamsheed";
				count = 6;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_rpg7_jamsheed
			{
				weapon = "bravo_rpg7_jamsheed";
				count = 1;
			};
		};
	};
	class bravo_riflecase_airsoft : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (Airsoft MCX)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_bravo_125rnd_stanag_airsoft_emag
			{
				magazine = "bravo_125rnd_stanag_airsoft_emag";
				count = 2;
			};
			class _xx_bravo_125rnd_stanag_airsoft_stanag
			{
				magazine = "bravo_125rnd_stanag_airsoft_stanag";
				count = 2;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_t1_mcx115_fde_airsoft
			{
				weapon = "bravo_t1_mcx115_fde_airsoft";
				count = 1;
			};
		};
	};
	class bravo_riflecase_blackletter : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (Black Letter)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_bravo_10rnd_20mm_blackletter_he
			{
				magazine = "bravo_10rnd_20mm_blackletter_he";
				count = 8;
			};
			class _xx_bravo_10rnd_20mm_blackletter_apds
			{
				magazine = "bravo_10rnd_20mm_blackletter_apds";
				count = 2;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_xms_blackletter
			{
				weapon = "bravo_xms_blackletter";
				count = 1;
			};
		};
	};
	class bravo_riflecase_hs5020 : plp_ct_hardcaseblackrifleb
	{
		displayName = "Bravo Gun Case (HS-50/20)";
		editorCategory = "EdCat_Supplies";
		editorSubcategory = "";
		class TransportMagazines
		{
			class _xx_bravo_3rnd_hs50_20_he
			{
				magazine = "bravo_3rnd_hs50_20_he";
				count = 5;
			};
			class _xx_bravo_3rnd_hs50_20_apds
			{
				magazine = "bravo_3rnd_hs50_20_apds";
				count = 5;
			};
		};
		class TransportWeapons
		{
			class _xx_bravo_hs50_20
			{
				weapon = "bravo_hs50_20";
				count = 1;
			};
		};
	};
	
};