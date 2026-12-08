	class ef_v_aav_coy;
	
	// =========== AAV COYOTE
	
	class ef_v_aav_diver_coy : ef_v_aav_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_diver_alt_coy : ef_v_aav_diver_coy
	{
		displayName = "Amphibious Assault Vest (Coyote Brown/Diver/Alt)";
		model = "\ef\ef_marines\ef_v_aav_diver_alt.p3d";
		hiddenSelectionsTextures[] = {"\ef\ef_marines\data\aa_vest_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\ef\ef_marines\data\aa_vest_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
			uniformModel = "\ef\ef_marines\ef_v_aav_diver_alt.p3d";
		};
	};
	class bravo_ef_aav_diver_alt_mcam : bravo_ef_aav_diver_alt_coy
	{
		displayName = "Amphibious Assault Vest (Multicam/Diver/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
		};
	};
	class bravo_ef_aav_diver_alt_mtp : bravo_ef_aav_diver_alt_coy
	{
		displayName = "Amphibious Assault Vest (MTP/Diver/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
		};
	};
	class bravo_ef_aav_diver_alt_des : bravo_ef_aav_diver_alt_coy
	{
		displayName = "Amphibious Assault Vest (Tan/Diver/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
		};
	};
	
	class ef_v_aav_diver_noreb_coy : ef_v_aav_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_diver_noreb_alt_coy : ef_v_aav_diver_noreb_coy
	{
		displayName = "Amphibious Assault Vest (Coyote Brown/Diver/No Rebreather/Alt)";
		model = "\ef\ef_marines\ef_v_aav_diver_noreb_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_diver_noreb_alt.p3d";
		};
	};
	class bravo_ef_aav_diver_noreb_alt_mcam : bravo_ef_aav_diver_noreb_alt_coy
	{
		displayName = "Amphibious Assault Vest (Multicam/Diver/No Rebreather/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_diver_noreb_alt_mtp : bravo_ef_aav_diver_noreb_alt_coy
	{
		displayName = "Amphibious Assault Vest (MTP/Diver/No Rebreather/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_diver_noreb_alt_des : bravo_ef_aav_diver_noreb_alt_coy
	{
		displayName = "Amphibious Assault Vest (Tan/Diver/No Rebreather/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	
	class ef_v_aav_rifleman_coy : ef_v_aav_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_rifleman_alt_coy : ef_v_aav_rifleman_coy
	{
		displayName = "Amphibious Assault Vest (Coyote Brown/Rifleman/Alt)";
		model = "\ef\ef_marines\ef_v_aav_rifleman_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_rifleman_alt.p3d";
		};
	};
	class bravo_ef_aav_rifleman_alt_mcam : bravo_ef_aav_rifleman_alt_coy
	{
		displayName = "Amphibious Assault Vest (Multicam/Rifleman/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_rifleman_alt_mtp : bravo_ef_aav_rifleman_alt_coy
	{
		displayName = "Amphibious Assault Vest (MTP/Rifleman/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_rifleman_alt_des : bravo_ef_aav_rifleman_alt_coy
	{
		displayName = "Amphibious Assault Vest (Tan/Rifleman/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	
	class ef_v_aav_sailor_coy : ef_v_aav_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_sailor_alt_coy : ef_v_aav_sailor_coy
	{
		displayName = "Amphibious Assault Vest (Coyote Brown/Sailor/Alt)";
		model = "\ef\ef_marines\ef_v_aav_sailor_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_sailor_alt.p3d";
		};
	};
	class bravo_ef_aav_sailor_alt_mcam : bravo_ef_aav_sailor_alt_coy
	{
		displayName = "Amphibious Assault Vest (Multicam/Sailor/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_sailor_alt_mtp : bravo_ef_aav_sailor_alt_coy
	{
		displayName = "Amphibious Assault Vest (MTP/Sailor/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_sailor_alt_des : bravo_ef_aav_sailor_alt_coy
	{
		displayName = "Amphibious Assault Vest (Tan/Sailor/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	
	class ef_v_aav_scout_coy : ef_v_aav_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_scout_alt_coy : ef_v_aav_scout_coy
	{
		displayName = "Amphibious Assault Vest (Coyote Brown/Scout/Alt)";
		model = "\ef\ef_marines\ef_v_aav_scout_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_scout_alt.p3d";
		};
	};
	class bravo_ef_aav_scout_alt_mcam : bravo_ef_aav_scout_alt_coy
	{
		displayName = "Amphibious Assault Vest (Multicam/Scout/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_scout_alt_mtp : bravo_ef_aav_scout_alt_coy
	{
		displayName = "Amphibious Assault Vest (MTP/Scout/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_scout_alt_des : bravo_ef_aav_scout_alt_coy
	{
		displayName = "Amphibious Assault Vest (Tan/Scout/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	
	class ef_v_aav_tl_coy : ef_v_aav_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_tl_alt_coy : ef_v_aav_tl_coy
	{
		displayName = "Amphibious Assault Vest (Coyote Brown/Team Leader/Alt)";
		model = "\ef\ef_marines\ef_v_aav_tl_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_tl_alt.p3d";
		};
	};
	class bravo_ef_aav_tl_alt_mcam : bravo_ef_aav_tl_alt_coy
	{
		displayName = "Amphibious Assault Vest (Multicam/Team Leader/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_tl_alt_mtp : bravo_ef_aav_tl_alt_coy
	{
		displayName = "Amphibious Assault Vest (MTP/Team Leader/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_tl_alt_des : bravo_ef_aav_tl_alt_coy
	{
		displayName = "Amphibious Assault Vest (Tan/Team Leader/Alt)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	
	class ef_v_aav_support_coy : ef_v_aav_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_support_mcam : ef_v_aav_support_coy
	{
		displayName = "Amphibious Assault Vest (Multicam/Support)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mcam_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_support_mtp : ef_v_aav_support_coy
	{
		displayName = "Amphibious Assault Vest (MTP/Support)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_mtp_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	class bravo_ef_aav_support_des : ef_v_aav_support_coy
	{
		displayName = "Amphibious Assault Vest (Tan/Support)";
		hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\aa_vest_des_co.paa","\ef\ef_weapons\mx\data\arifle_mx_coy_co.paa"};
		};
	};
	
	// ============= AAV BLACK
	
	class ef_v_aav_diver_black : ef_v_aav_diver_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_diver_alt_black : ef_v_aav_diver_black
	{
		displayName = "Amphibious Assault Vest (Black/Diver/Alt)";
		model = "\ef\ef_marines\ef_v_aav_diver_alt.p3d";
		hiddenSelectionsTextures[] = {"\ef\ef_marines\data\aa_vest_black_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\ef\ef_marines\data\aa_vest_black_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
			uniformModel = "\ef\ef_marines\ef_v_aav_diver_alt.p3d";
		};
	};
	
	class ef_v_aav_diver_noreb_black : ef_v_aav_diver_noreb_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_diver_noreb_alt_black : ef_v_aav_diver_noreb_black
	{
		displayName = "Amphibious Assault Vest (Black/Diver/No Rebreather/Alt)";
		model = "\ef\ef_marines\ef_v_aav_diver_noreb_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_diver_noreb_alt.p3d";
		};
	};
	
	class ef_v_aav_rifleman_black : ef_v_aav_rifleman_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_rifleman_alt_black : ef_v_aav_rifleman_black
	{
		displayName = "Amphibious Assault Vest (Black/Rifleman/Alt)";
		model = "\ef\ef_marines\ef_v_aav_rifleman_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_rifleman_alt.p3d";
		};
	};
	
	class ef_v_aav_sailor_black : ef_v_aav_sailor_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_sailor_alt_black : ef_v_aav_sailor_black
	{
		displayName = "Amphibious Assault Vest (Black/Sailor/Alt)";
		model = "\ef\ef_marines\ef_v_aav_sailor_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_sailor_alt.p3d";
		};
	};
	
	class ef_v_aav_scout_black : ef_v_aav_scout_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_scout_alt_black : ef_v_aav_scout_black
	{
		displayName = "Amphibious Assault Vest (Black/Scout/Alt)";
		model = "\ef\ef_marines\ef_v_aav_scout_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_scout_alt.p3d";
		};
	};
	
	class ef_v_aav_tl_black : ef_v_aav_tl_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_tl_alt_black : ef_v_aav_tl_black
	{
		displayName = "Amphibious Assault Vest (Black/Team Leader/Alt)";
		model = "\ef\ef_marines\ef_v_aav_tl_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_tl_alt.p3d";
		};
	};
	
	// ============= AAV OLIVE
	
	class ef_v_aav_diver_olive : ef_v_aav_diver_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_diver_alt_olive : ef_v_aav_diver_olive
	{
		displayName = "Amphibious Assault Vest (Olive/Diver/Alt)";
		model = "\ef\ef_marines\ef_v_aav_diver_alt.p3d";
		hiddenSelectionsTextures[] = {"\ef\ef_marines\data\aa_vest_olive_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\ef\ef_marines\data\aa_vest_olive_co.paa","\ef\ef_marines\data\diving_gear_co.paa"};
			uniformModel = "\ef\ef_marines\ef_v_aav_diver_alt.p3d";
		};
	};
	
	class ef_v_aav_diver_noreb_olive : ef_v_aav_diver_noreb_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_diver_noreb_alt_olive : ef_v_aav_diver_noreb_olive
	{
		displayName = "Amphibious Assault Vest (Olive/Diver/No Rebreather/Alt)";
		model = "\ef\ef_marines\ef_v_aav_diver_noreb_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_diver_noreb_alt.p3d";
		};
	};
	
	class ef_v_aav_rifleman_olive : ef_v_aav_rifleman_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_rifleman_alt_olive : ef_v_aav_rifleman_olive
	{
		displayName = "Amphibious Assault Vest (Olive/Rifleman/Alt)";
		model = "\ef\ef_marines\ef_v_aav_rifleman_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_rifleman_alt.p3d";
		};
	};
	
	class ef_v_aav_sailor_olive : ef_v_aav_sailor_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_sailor_alt_olive : ef_v_aav_sailor_olive
	{
		displayName = "Amphibious Assault Vest (Olive/Sailor/Alt)";
		model = "\ef\ef_marines\ef_v_aav_sailor_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_sailor_alt.p3d";
		};
	};
	
	class ef_v_aav_scout_olive : ef_v_aav_scout_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_scout_alt_olive : ef_v_aav_scout_olive
	{
		displayName = "Amphibious Assault Vest (Olive/Scout/Alt)";
		model = "\ef\ef_marines\ef_v_aav_scout_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_scout_alt.p3d";
		};
	};
	
	class ef_v_aav_tl_olive : ef_v_aav_tl_coy
	{
		class ItemInfo;
	};
	class bravo_ef_aav_tl_alt_olive : ef_v_aav_tl_olive
	{
		displayName = "Amphibious Assault Vest (Olive/Team Leader/Alt)";
		model = "\ef\ef_marines\ef_v_aav_tl_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_aav_tl_alt.p3d";
		};
	};
	
	// ======== CCR COYOTE
	class Vest_Camo_Base;
	
	class ef_v_ccr_rifleman_coy : Vest_Camo_Base
	{
		class ItemInfo;
	};
	class bravo_ef_ccr_rifleman_alt_coy : ef_v_ccr_rifleman_coy
	{
		displayName = "Commando Chest Rig (Coyote Brown/Rifleman/Alt)";
		model = "\ef\ef_marines\ef_v_ccr_rifleman_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_ccr_rifleman_alt.p3d";
		};
	};
	
	class ef_v_ccr_scout_coy : ef_v_ccr_rifleman_coy
	{
		class ItemInfo;
	};
	class bravo_ef_ccr_scout_alt_coy : ef_v_ccr_scout_coy
	{
		displayName = "Commando Chest Rig (Coyote Brown/Scout/Alt)";
		model = "\ef\ef_marines\ef_v_ccr_scout_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_ccr_scout_alt.p3d";
		};
	};
	
	class ef_v_ccr_tl_coy : ef_v_ccr_rifleman_coy
	{
		class ItemInfo;
	};
	class bravo_ef_ccr_tl_alt_coy : ef_v_ccr_tl_coy
	{
		displayName = "Commando Chest Rig (Coyote Brown/Team Leader/Alt)";
		model = "\ef\ef_marines\ef_v_ccr_tl_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_ccr_tl_alt.p3d";
		};
	};
	
	// ================== CCR BLACK
	
	class ef_v_ccr_rifleman_black : ef_v_ccr_rifleman_coy
	{
		class ItemInfo;
	};
	class bravo_ef_ccr_rifleman_alt_black : ef_v_ccr_rifleman_black
	{
		displayName = "Commando Chest Rig (Black/Rifleman/Alt)";
		model = "\ef\ef_marines\ef_v_ccr_rifleman_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_ccr_rifleman_alt.p3d";
		};
	};
	
	class ef_v_ccr_scout_black : ef_v_ccr_scout_coy
	{
		class ItemInfo;
	};
	class bravo_ef_ccr_scout_alt_black : ef_v_ccr_scout_black
	{
		displayName = "Commando Chest Rig (Black/Scout/Alt)";
		model = "\ef\ef_marines\ef_v_ccr_scout_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_ccr_scout_alt.p3d";
		};
	};
	
	class ef_v_ccr_tl_black : ef_v_ccr_tl_coy
	{
		class ItemInfo;
	};
	class bravo_ef_ccr_tl_alt_black : ef_v_ccr_tl_black
	{
		displayName = "Commando Chest Rig (Black/Team Leader/Alt)";
		model = "\ef\ef_marines\ef_v_ccr_tl_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_ccr_tl_alt.p3d";
		};
	};
	
	// ============= CCR OLIVE
	
	class ef_v_ccr_rifleman_olive : ef_v_ccr_rifleman_coy
	{
		class ItemInfo;
	};
	class bravo_ef_ccr_rifleman_alt_olive : ef_v_ccr_rifleman_olive
	{
		displayName = "Commando Chest Rig (Olive/Rifleman/Alt)";
		model = "\ef\ef_marines\ef_v_ccr_rifleman_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_ccr_rifleman_alt.p3d";
		};
	};
	
	class ef_v_ccr_scout_olive : ef_v_ccr_scout_coy
	{
		class ItemInfo;
	};
	class bravo_ef_ccr_scout_alt_olive : ef_v_ccr_scout_olive
	{
		displayName = "Commando Chest Rig (Olive/Scout/Alt)";
		model = "\ef\ef_marines\ef_v_ccr_scout_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_ccr_scout_alt.p3d";
		};
	};
	
	class ef_v_ccr_tl_olive : ef_v_ccr_tl_coy
	{
		class ItemInfo;
	};
	class bravo_ef_ccr_tl_alt_olive : ef_v_ccr_tl_olive
	{
		displayName = "Commando Chest Rig (Olive/Team Leader/Alt)";
		model = "\ef\ef_marines\ef_v_ccr_tl_alt.p3d";
		class ItemInfo : ItemInfo
		{
			uniformModel = "\ef\ef_marines\ef_v_ccr_tl_alt.p3d";
		};
	};