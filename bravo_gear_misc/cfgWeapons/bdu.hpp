class gm_ge_army_uniform_soldier_bdu_80_wdl;
	class gm_xx_uniform_soldier_bdu_80_oli : gm_ge_army_uniform_soldier_bdu_80_wdl
	{
		class ItemInfo;
	};
	class bravo_gm_bdu_des : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, Tan)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_des_co"};
			uniformClass = "bravo_gm_bdu_des_unit";
		};
	};
	class bravo_gm_bdu_khk : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, Khaki)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_khk_co"};
			uniformClass = "bravo_gm_bdu_khk_unit";
		};
	};
	class bravo_gm_bdu_blk : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, Black)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_blk_co"};
			uniformClass = "bravo_gm_bdu_blk_unit";
		};
	};
	class bravo_gm_bdu_win : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, White)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_win_co"};
			uniformClass = "bravo_gm_bdu_win_unit";
		};
	};
	class bravo_gm_bdu_dbdu : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, DBDU)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_dbdu_co"};
			uniformClass = "bravo_gm_bdu_dbdu_unit";
		};
	};
	class bravo_gm_bdu_dcu : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, DCU)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_dcu_co"};
			uniformClass = "bravo_gm_bdu_dcu_unit";
		};
	};
	class bravo_gm_bdu_catw : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, CADPAT-TW)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_catw_co"};
			uniformClass = "bravo_gm_bdu_catw_unit";
		};
	};
	class bravo_gm_bdu_caar : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, CADPAT-AR)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_caar_co"};
			uniformClass = "bravo_gm_bdu_caar_unit";
		};
	};
	class bravo_gm_bdu_auscam : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, Auscam)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_auscam_co"};
			uniformClass = "bravo_gm_bdu_auscam_unit";
		};
	};
	class bravo_gm_bdu_mm14 : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, MM-14)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_mm14_co"};
			uniformClass = "bravo_gm_bdu_mm14_unit";
		};
	};
	class bravo_gm_bdu_s2k : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, Soldier 2000)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_s2k_co"};
			uniformClass = "bravo_gm_bdu_s2k_unit";
		};
	};
	class bravo_gm_bdu_rtad : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, RTA Digital)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_rtad_co"};
			uniformClass = "bravo_gm_bdu_rtad_unit";
		};
	};
	class bravo_gm_bdu_ucp : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, UCP)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_ucp_co"};
			uniformClass = "bravo_gm_bdu_ucp_unit";
		};
	};
	class bravo_gm_bdu_w81 : gm_xx_uniform_soldier_bdu_80_oli
	{
		displayName = "Battle Dress Uniform (Gloves, M81 Winter Exp.)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_w81_co"};
			uniformClass = "bravo_gm_bdu_w81_unit";
		};
	};
	
	// ==================== NOGLOVES
	
	class bravo_gm_bdu_nogloves_des : bravo_gm_bdu_des
	{
		displayName = "Battle Dress Uniform (Tan)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_des_unit";
		};
	};
	class bravo_gm_bdu_nogloves_khk : bravo_gm_bdu_khk
	{
		displayName = "Battle Dress Uniform (Khaki)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_khk_unit";
		};
	};
	class bravo_gm_bdu_nogloves_blk : bravo_gm_bdu_blk
	{
		displayName = "Battle Dress Uniform (Black)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_blk_unit";
		};
	};
	class bravo_gm_bdu_nogloves_win : bravo_gm_bdu_win
	{
		displayName = "Battle Dress Uniform (White)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_win_unit";
		};
	};
	class bravo_gm_bdu_nogloves_dbdu : bravo_gm_bdu_dbdu
	{
		displayName = "Battle Dress Uniform (DBDU)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_dbdu_unit";
		};
	};
	class bravo_gm_bdu_nogloves_dcu : bravo_gm_bdu_dcu
	{
		displayName = "Battle Dress Uniform (DCU)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_dcu_unit";
		};
	};
	class bravo_gm_bdu_nogloves_catw : bravo_gm_bdu_catw
	{
		displayName = "Battle Dress Uniform (CADPAT-TW)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_catw_unit";
		};
	};
	class bravo_gm_bdu_nogloves_caar : bravo_gm_bdu_caar
	{
		displayName = "Battle Dress Uniform (CADPAT-AR)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_caar_unit";
		};
	};
	class bravo_gm_bdu_nogloves_auscam : bravo_gm_bdu_auscam
	{
		displayName = "Battle Dress Uniform (Auscam)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_auscam_unit";
		};
	};
	class bravo_gm_bdu_nogloves_mm14 : bravo_gm_bdu_mm14
	{
		displayName = "Battle Dress Uniform (MM-14)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_mm14_unit";
		};
	};
	class bravo_gm_bdu_nogloves_s2k : bravo_gm_bdu_s2k
	{
		displayName = "Battle Dress Uniform (Soldier 2000)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_s2k_unit";
		};
	};
	class bravo_gm_bdu_nogloves_rtad : bravo_gm_bdu_rtad
	{
		displayName = "Battle Dress Uniform (RTA Digital)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_rtad_unit";
		};
	};
	class bravo_gm_bdu_nogloves_ucp : bravo_gm_bdu_ucp
	{
		displayName = "Battle Dress Uniform (UCP)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_ucp_unit";
		};
	};
	class bravo_gm_bdu_nogloves_w81 : bravo_gm_bdu_w81
	{
		displayName = "Battle Dress Uniform (M81 Winter Exp.)";
		class ItemInfo : ItemInfo
		{
			uniformClass = "bravo_gm_bdu_nogloves_w81_unit";
		};
	};
	
	// =================== ROLLED
	
	class gm_ge_army_uniform_soldier_bdu_rolled_80_wdl;
	class gm_xx_uniform_soldier_bdu_rolled_80_oli : gm_ge_army_uniform_soldier_bdu_rolled_80_wdl
	{
		class ItemInfo;
	};
	class bravo_gm_bdu_rolled_des : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, Tan)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_des_co"};
			uniformClass = "bravo_gm_bdu_rolled_des_unit";
		};
	};
	class bravo_gm_bdu_rolled_khk : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, Khaki)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_khk_co"};
			uniformClass = "bravo_gm_bdu_rolled_khk_unit";
		};
	};
	class bravo_gm_bdu_rolled_blk : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, Black)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_blk_co"};
			uniformClass = "bravo_gm_bdu_rolled_blk_unit";
		};
	};
	class bravo_gm_bdu_rolled_win : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, White)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_win_co"};
			uniformClass = "bravo_gm_bdu_rolled_win_unit";
		};
	};
	class bravo_gm_bdu_rolled_dbdu : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, DBDU)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_dbdu_co"};
			uniformClass = "bravo_gm_bdu_rolled_dbdu_unit";
		};
	};
	class bravo_gm_bdu_rolled_dcu : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, DCU)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_dcu_co"};
			uniformClass = "bravo_gm_bdu_rolled_dcu_unit";
		};
	};
	class bravo_gm_bdu_rolled_catw : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, CADPAT-TW)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_catw_co"};
			uniformClass = "bravo_gm_bdu_rolled_catw_unit";
		};
	};
	class bravo_gm_bdu_rolled_caar : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, CADPAT-AR)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_caar_co"};
			uniformClass = "bravo_gm_bdu_rolled_caar_unit";
		};
	};
	class bravo_gm_bdu_rolled_auscam : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, Auscam)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_auscam_co"};
			uniformClass = "bravo_gm_bdu_rolled_auscam_unit";
		};
	};
	class bravo_gm_bdu_rolled_mm14 : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, MM-14)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_mm14_co"};
			uniformClass = "bravo_gm_bdu_rolled_mm14_unit";
		};
	};
	class bravo_gm_bdu_rolled_s2k : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, Soldier 2000)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_s2k_co"};
			uniformClass = "bravo_gm_bdu_rolled_s2k_unit";
		};
	};
	class bravo_gm_bdu_rolled_rtad : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, RTA Digital)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_rtad_co"};
			uniformClass = "bravo_gm_bdu_rolled_rtad_unit";
		};
	};
	class bravo_gm_bdu_rolled_ucp : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, UCP)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_ucp_co"};
			uniformClass = "bravo_gm_bdu_rolled_ucp_unit";
		};
	};
	class bravo_gm_bdu_rolled_w81 : gm_xx_uniform_soldier_bdu_rolled_80_oli
	{
		displayName = "Battle Dress Uniform (Rolled, M81 Winter Exp.)";
		class ItemInfo : ItemInfo
		{
			hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\bravo_gm_bdu_w81_co"};
			uniformClass = "bravo_gm_bdu_rolled_w81_unit";
		};
	};