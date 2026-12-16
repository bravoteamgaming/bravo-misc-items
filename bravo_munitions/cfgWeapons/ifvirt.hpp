	#define WEAPON_DATA_IRT\
		lockTarget = 0;\
		FCSMaxLeadSpeed = 83.33;\
		weaponLockDelay = 1;\
		cmImmunity = 0.5;\
		weaponLockSystem = 2;\
	
	
	class autocannon_base_F;
	class autocannon_40mm_CTWS : autocannon_base_F
	{
		class AP;
		class HE;
	};
	class bravo_cannon_40mm_bushmaster_irt : autocannon_40mm_ctws
	{
		class AP : AP
		{
			WEAPON_DATA_IRT
			displayName = "Mk44 Bushmaster II IRT";
			ballisticsComputer = "2 + 4 + 16";
		};
		class HE : HE
		{
			WEAPON_DATA_IRT
			displayName = "Mk44 Bushmaster II IRT";
			ballisticsComputer = "2 + 4 + 16";
		};
		WEAPON_DATA_IRT
		displayName = "Mk44 Bushmaster II IRT";
		ballisticsComputer = "2 + 4 + 16";
	};
	
	class ACE_LMG_coax_MAG58_mem3;
	class bravo_mag58_coax_mem3_irt : ACE_LMG_coax_MAG58_mem3
	{
		WEAPON_DATA_IRT
		displayName = "MAG 58M IRT";
		ballisticsComputer = "2 + 4 + 16";
	};
	
	class rhs_weap_2a70;
	class bravo_cannon_100mm_2a70_irt : rhs_weap_2a70
	{
		WEAPON_DATA_IRT
		displayName = "2A70 IRT";
		ballisticsComputer = 4;
	};
	
	class rhs_weap_2a72_base;
	class rhs_weap_2a72 : rhs_weap_2a72_base
	{
		class AP;
		class HE;
	};
	class bravo_cannon_30mm_2a72_irt : rhs_weap_2a72
	{
		class AP : AP
		{
			WEAPON_DATA_IRT
			displayName = "2A72 IRT";
			ballisticsComputer = 4;
		};
		class HE : HE
		{
			WEAPON_DATA_IRT
			displayName = "2A72 IRT";
			ballisticsComputer = 4;
		};
		WEAPON_DATA_IRT
		displayName = "2A72 IRT";
		ballisticsComputer = 4;
	};
	
	class rhs_weap_pkt_bmd_coax;
	class bravo_pkt_bmd_coax_irt : rhs_weap_pkt_bmd_coax
	{
		WEAPON_DATA_IRT
		displayName = "PKT IRT";
		ballisticsComputer = 4;
	};
	
	class lmg_coax_ext;
	class bravo_lmg_coax_ext_irt : lmg_coax_ext
	{
		WEAPON_DATA_IRT
		displayName = "PKT IRT";
		ballisticsComputer = "2 + 4 + 16";
	};
	
	class autocannon_30mm_CTWS;
	class autocannon_30mm_lxWS : autocannon_30mm_CTWS
	{
		class AP;
		class HE;
	};
	class bravo_cannon_30mm_stalker_irt : autocannon_30mm_lxWS
	{
		class AP : AP
		{
			WEAPON_DATA_IRT
			displayName = "Cannon 30 mm IRT";
			ballisticsComputer = "2 + 4 + 16";
		};
		class HE : HE
		{
			WEAPON_DATA_IRT
			displayName = "Cannon 30 mm IRT";
			ballisticsComputer = "2 + 4 + 16";
		};
		WEAPON_DATA_IRT
		displayName = "Cannon 30 mm IRT";
		ballisticsComputer = "2 + 4 + 16";
	};
	
	class autocannon_30mm;
	class ef_autocannon_30mm_aav9 : autocannon_30mm
	{
		class AP;
		class HE;
	};
	class bravo_cannon_30mm_aav9_irt : ef_autocannon_30mm_aav9
	{
		class AP : AP
		{
			WEAPON_DATA_IRT
			displayName = "Autocannon 30mm IRT";
			ballisticsComputer = "2 + 4 + 16";
		};
		class HE : HE
		{
			WEAPON_DATA_IRT
			displayName = "Autocannon 30mm IRT";
			ballisticsComputer = "2 + 4 + 16";
		};
		WEAPON_DATA_IRT
		displayName = "Autocannon 30mm IRT";
		ballisticsComputer = "2 + 4 + 16";
	};
	class ef_autocannon_50mm_aav9 : autocannon_30mm
	{
		class AP;
		class HE;
	};
	class bravo_cannon_50mm_aav9_irt : ef_autocannon_50mm_aav9
	{
		class AP : AP
		{
			WEAPON_DATA_IRT
			displayName = "Autocannon 50mm IRT";
			ballisticsComputer = "2 + 4 + 16";
		};
		class HE : HE
		{
			WEAPON_DATA_IRT
			displayName = "Autocannon 50mm IRT";
			ballisticsComputer = "2 + 4 + 16";
			magazines[] = {"EF_120Rnd_50mm_HE_shells_Tracer_Red", "bravo_120rnd_50mm_airburst"};
		};
		WEAPON_DATA_IRT
		displayName = "Autocannon 50mm IRT";
		ballisticsComputer = "2 + 4 + 16";
	};
	
	class ef_lmg_coax_aav9;
	class bravo_lmg_coax_aav9_irt : ef_lmg_coax_aav9
	{
		WEAPON_DATA_IRT
		displayName = "M240 IRT";
		ballisticsComputer = "2 + 4 + 16";
	};