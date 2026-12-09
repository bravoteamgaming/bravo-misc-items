class cfgMagazines
{
	class VehicleMagazine;
	class 20Rnd_120mm_HEAT_MP : VehicleMagazine
	{
		SPE_shellType = "HEAT";
	};
	
	class 30Rnd_120mm_HE_shells : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	class 30Rnd_120mm_APFSDS_shells : 30Rnd_120mm_HE_shells
	{
		SPE_shellType = "APDS";
	};
	
	class 20Rnd_125mm_APFSDS : VehicleMagazine
	{
		SPE_shellType = "APDS";
	};
	
	class 5Rnd_GAT_missiles : VehicleMagazine
	{
		SPE_shellType = "HEAT";
	};
	
	class CA_LauncherMagazine;
	class Vorona_HEAT : CA_LauncherMagazine
	{
		SPE_shellType = "HEAT";
	};
	class Vorona_HE : Vorona_HEAT
	{
		SPE_shellType = "HE";
	};
	
	class 12Rnd_125mm_HE;
	class 12Rnd_125mm_HEAT : 12Rnd_125mm_HE
	{
		SPE_shellType = "HEAT";
	};
	
	class 4Rnd_120mm_cannon_missiles : VehicleMagazine
	{
		SPE_shellType = "HEAT";
	};
	
	class 32Rnd_155mm_Mo_shells : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	
	class UK3CB_20_120mm_HE_G : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	class UK3CB_20_120mm_HE_R : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	class UK3CB_20_120mm_HE_Y : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	class UK3CB_20_120mm_HEAT_G : VehicleMagazine
	{
		SPE_shellType = "HEAT";
	};
	class UK3CB_20_120mm_HEAT_R : VehicleMagazine
	{
		SPE_shellType = "HEAT";
	};
	class UK3CB_20_120mm_HEAT_Y : VehicleMagazine
	{
		SPE_shellType = "HEAT";
	};
	class UK3CB_20_120mm_SABOT_G : VehicleMagazine
	{
		SPE_shellType = "APDS";
	};
	class UK3CB_20_120mm_SABOT_R : VehicleMagazine
	{
		SPE_shellType = "APDS";
	};
	class UK3CB_20_120mm_SABOT_Y : VehicleMagazine
	{
		SPE_shellType = "APDS";
	};
	
	class UK3CB_20_HE_G : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	class UK3CB_20_HE : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	class UK3CB_20_HE_Y : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	class UK3CB_20_HEAT_G : VehicleMagazine
	{
		SPE_shellType = "HEAT";
	};
	class UK3CB_20_HEAT : VehicleMagazine
	{
		SPE_shellType = "HEAT";
	};
	class UK3CB_20_HEAT_Y : VehicleMagazine
	{
		SPE_shellType = "HEAT";
	};
	class UK3CB_20_SABOT_G : VehicleMagazine
	{
		SPE_shellType = "APDS";
	};
	class UK3CB_20_SABOT : VehicleMagazine
	{
		SPE_shellType = "APDS";
	};
	class UK3CB_20_SABOT_Y : VehicleMagazine
	{
		SPE_shellType = "APDS";
	};
	
	class rhs_mag_M1069 : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	class rhs_mag_M1028 : rhs_mag_M1069
	{
		SPE_shellType = "Canister";
	};
	class rhs_mag_M416 : rhs_mag_M1069
	{
		SPE_shellType = "Smoke";
	};
	class rhs_mag_M829 : rhs_mag_M1069
	{
		SPE_shellType = "APDS";
	};
	class rhs_mag_M830 : rhs_mag_M1069
	{
		SPE_shellType = "HEAT";
	};
	
	class rhs_mag_of_base : VehicleMagazine
	{
		SPE_ShellType = "HE";
	};
	
	class rhs_mag_pg15v_24 : VehicleMagazine
	{
		SPE_ShellType = "HEAT";
	};

	class rhs_mag_bk_base : VehicleMagazine
	{
		SPE_ShellType = "HEAT";
	};
	
	class rhs_mag_bm_base : VehicleMagazine
	{
		SPE_ShellType = "APDS";
	};
	
	class SmokeLauncherMag : VehicleMagazine
	{
		SPE_ShellType = "Smoke";
	};
	
	class vn_cannon_105mm_mag_he_base;
	class vn_cannon_m101_mag_wp_x8 : vn_cannon_105mm_mag_he_base
	{
		SPE_shellType = "WPSmoke";
	};
	
	class vn_cannon_85mm_mag_he_base;
	class vn_cannon_d44_mag_wp_x12 : vn_cannon_85mm_mag_he_base
	{
		SPE_shellType = "WPSmoke";
	};
	
	class vn_cannon_85mm_mag_he_x12;
	class vn_cannon_85mm_mag_hvap_x12 : vn_cannon_85mm_mag_he_x12
	{
		SPE_shellType = "APCR";
	};
	class vn_cannon_85mm_mag_aphe_x12 : vn_cannon_85mm_mag_he_x12
	{
		SPE_shellType = "APHE";
	};
	class vn_cannon_85mm_mag_heat_x12 : vn_cannon_85mm_mag_he_x12
	{
		SPE_shellType = "HEAT";
	};
	class vn_cannon_85mm_mag_wp_x12 : vn_cannon_85mm_mag_he_x12
	{
		SPE_shellType = "WPSmoke";
	};
	
	class vn_cannon_m101_mag_he_x8;
	class vn_cannon_m101_mag_heat_x8 : vn_cannon_m101_mag_he_x8
	{
		SPE_shellType = "HEAT";
	};
	
	class vn_cannon_d44_mag_he_x12;
	class vn_cannon_d44_mag_aphe_x12 : vn_cannon_d44_mag_he_x12
	{
		SPE_shellType = "APHE";
	};
	class vn_cannon_d44_mag_heat_x12 : vn_cannon_d44_mag_he_x12
	{
		SPE_shellType = "HEAT";
	};
	class vn_cannon_d44_mag_hvap_x12 : vn_cannon_d44_mag_he_x12
	{
		SPE_shellType = "APCR";
	};
	
	class vn_vmagazine_mg;
	class vn_vmagazine_cannon : vn_vmagazine_mg
	{
		SPE_ShellType = "HE";
	};
	class vn_d10t2s_v_10_aphe_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "APHE";
	};
	class vn_d10t2s_v_4_heat_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "HEAT";
	};
	class vn_d10t2s_v_4_hvap_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "APCR";
	};
	class vn_d56_v_4_aphet_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "APHE";
	};
	class vn_d56_v_4_apt_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "AP";
	};
	class vn_d56_v_4_hvapt_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "APCR";
	};
	class vn_d56_v_4_wp_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "WPSmoke";
	};
	class vn_d56_v_6_heat_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "HEAT";
	};
	
	class vn_h12_v_12_he_mag : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	
	class vn_m32a1_v_12_heat_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "HEAT";
	};
	class vn_m32a1_v_12_hvap_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "APCR";
	};
	class vn_m32a1_v_5_wp_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "WPSmoke";
	};
	class vn_m32a1_v_6_apt_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "AP";
	};
	class vn_m32a1_v_6_can_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "Canister";
	};
	
	class vn_m40a1rr_v_8_heat_mag;
	class vn_m40a1rr_v_8_apers_mag : vn_m40a1rr_v_8_heat_mag
	{
		SPE_shellType = "Canister";
	};
	
	class vn_m41_v_12_heat_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "HEAT";
	};
	class vn_m41_v_18_can_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "Canister";
	};
	class vn_m41_v_4_apc_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "APC";
	};
	class vn_m41_v_4_hvap_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "APCR";
	};
	class vn_m41_v_6_wp_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "WPSmoke";
	};
	
	class vn_t62_v_8_heat_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "HEAT";
	};
	class vn_t62_v_4_aphe_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "APHE";
	};
	class vn_t62_v_4_aphet_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "APHET";
	};
	class vn_t62_v_5_wp_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "WPSmoke";
	};
	class vn_t62_v_6_hvapt_mag : vn_vmagazine_cannon
	{
		SPE_shellType = "APCR";
	};
	
	class vn_type56_v_12_he_mag : VehicleMagazine
	{
		SPE_shellType = "HE";
	};
	class vn_type56_v_12_heat_mag : vn_type56_v_12_he_mag
	{
		SPE_shellType = "HEAT";
	};
	
	class gm_vehicleMagazine_cannon_Base;
	class gm_30Rnd_105x617mm_apfsds_t_dm63 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_30Rnd_105x617mm_apfsds_t_dm33 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_30Rnd_105x617mm_apfsds_t_dm23 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_30Rnd_105x617mm_apds_t_dm13 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_30Rnd_105x617mm_heat_mp_t_dm12 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_30Rnd_105x617mm_hesh_t_dm512 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_28Rnd_122x447mm_he_3of56 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_28Rnd_122x447mm_he_of462 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_28Rnd_122x447mm_heat_bk6m : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_28Rnd_122x447mm_heat_t_bk13 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_28Rnd_122x447mm_smoke_d462 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	
	class gm_20Rnd_155mm_he_dm111 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_20Rnd_155mm_he_dm21 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_20Rnd_155mm_he_m107 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_20Rnd_155mm_he_m795 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_20Rnd_155mm_smoke_dm105 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	class gm_20Rnd_155mm_smoke_m110 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	class gm_20Rnd_155mm_smoke_m116 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	
	class gm_1rnd_105x617mm_apfsds_t_dm63 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_1rnd_105x617mm_apfsds_t_dm33 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_1rnd_105x617mm_apfsds_t_dm23 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_1rnd_105x617mm_apds_t_dm13 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_1rnd_105x617mm_heat_mp_t_dm12 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1rnd_105x617mm_hesh_t_dm512 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_1rnd_122x447mm_he_3of56 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_1rnd_122x447mm_he_of462 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_1rnd_122x447mm_heat_bk6m : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1rnd_122x447mm_heat_t_bk13 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_1rnd_122x447mm_smoke_d462 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	
	class gm_1rnd_155mm_he_dm111 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_1rnd_155mm_he_dm21 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_1rnd_155mm_he_m107 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_1rnd_155mm_he_m795 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_1rnd_155mm_smoke_dm105 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	class gm_1rnd_155mm_smoke_m110 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	class gm_1rnd_155mm_smoke_m116 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	
	class gm_10rnd_155mm_he_dm111 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_10rnd_155mm_he_dm21 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_10rnd_155mm_he_m107 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_10rnd_155mm_he_m795 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_10rnd_155mm_smoke_dm105 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	class gm_10rnd_155mm_smoke_m110 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	class gm_10rnd_155mm_smoke_m116 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "Smoke";
	};
	
	
	class gm_1Rnd_100x695mm_heat_t_bk5m : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1Rnd_100x695mm_he_of412 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_1Rnd_100x695mm_aphe_t_br412d : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APHE";
	};
	class gm_1Rnd_100x695mm_apfsds_t_bm8 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_1Rnd_100x695mm_apfsds_t_bm25 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_1Rnd_100x695mm_apfsds_t_bm20 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	
	class gm_10Rnd_100x695mm_heat_t_bk5m : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_10Rnd_100x695mm_apfsds_t_bm25 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_11Rnd_100x695mm_he_of412 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_21Rnd_100x695mm_he_of412 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_7Rnd_100x695mm_heat_t_bk5m : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HEAT";
	};
	
	
	class gm_15Rnd_100x695mm_apfsds_t_bm20 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_15Rnd_100x695mm_apfsds_t_bm25 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_15Rnd_100x695mm_aphe_t_br412d : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APHE";
	};
	class gm_20Rnd_100x695mm_apfsds_t_bm25 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	class gm_22Rnd_100x695mm_apfsds_t_bm8 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APDS";
	};
	
	
	class gm_1Rnd_76x385mm_HVAP_T_br354p : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "APCR";
	};
	class gm_1Rnd_76x385mm_HEAT_T_bk350m : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1Rnd_76x385mm_HE_of350 : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	class gm_1Rnd_73mm_heat_pg15v : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1Rnd_73mm_he_og15v : gm_vehicleMagazine_cannon_Base
	{
		SPE_shellType = "HE";
	};
	
	class gm_vehicleMagazine_mortar_Base;
	class gm_20rnd_120mm_he_dm51 : gm_vehicleMagazine_mortar_Base
	{
		SPE_shellType = "HE";
	};
	class gm_20rnd_120mm_he_of843 : gm_vehicleMagazine_mortar_Base
	{
		SPE_shellType = "HE";
	};
	class gm_20rnd_120mm_smoke_d843 : gm_vehicleMagazine_mortar_Base
	{
		SPE_shellType = "Smoke";
	};
	class gm_20rnd_120mm_smoke_dm25 : gm_vehicleMagazine_mortar_Base
	{
		SPE_shellType = "Smoke";
	};
	
	
	class gm_vehicleMagazine_mortar_Base;
	class gm_10rnd_120mm_he_dm51 : gm_vehicleMagazine_mortar_Base
	{
		SPE_shellType = "HE";
	};
	class gm_10rnd_120mm_he_of843 : gm_vehicleMagazine_mortar_Base
	{
		SPE_shellType = "HE";
	};
	class gm_10rnd_120mm_smoke_d843 : gm_vehicleMagazine_mortar_Base
	{
		SPE_shellType = "Smoke";
	};
	class gm_10rnd_120mm_smoke_dm25 : gm_vehicleMagazine_mortar_Base
	{
		SPE_shellType = "Smoke";
	};
	
	class gm_launcherMagazine_Base;
	class gm_1rnd_hot_heat_dm72 : gm_launcherMagazine_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1Rnd_maljutka_heat_9m14 : gm_launcherMagazine_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1Rnd_milan_heat_dm82 : gm_launcherMagazine_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1Rnd_ss11_heat_dm52 : gm_launcherMagazine_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1Rnd_hot_heat_dm102 : gm_launcherMagazine_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1Rnd_fagot_heat_9m111 : gm_launcherMagazine_Base
	{
		SPE_shellType = "HEAT";
	};
	class gm_1Rnd_bastion_heat_9M117 : gm_launcherMagazine_Base
	{
		SPE_shellType = "HEAT";
	};
	
	class rhs_mag_2rnd_tow : vehiclemagazine
	{
		SPE_shellType = "HEAT";
	};
};