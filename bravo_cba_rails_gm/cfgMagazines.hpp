class cfgMagazines
{
	class gm_magazine_base;
	class gm_30rnd_556x45mm_g36_base : gm_magazine_base
	{
		mass = 6.5;
	};
	class gm_30rnd_556x45mm_sg550_base : gm_magazine_base
	{
		mass = 6.5;
	};
	class gm_30rnd_556x45mm_stanag_base : gm_magazine_base
	{
		mass = 8;
	};
	class gm_20rnd_556x45mm_stanag_base : gm_magazine_base
	{
		mass = 6.5;
	};
	class gm_30rnd_545x39mm_ak74_base : gm_magazine_base
	{
		mass = 8;
	};
	class gm_45rnd_545x39mm_ak74_base : gm_magazine_base
	{
		mass = 13;
	};
	class gm_30rnd_762x39mm_ak47_base : gm_magazine_base
	{
		mass = 10;
	};
	
	class gm_vehiclemagazine_base;
	class gm_100rnd_762x54mmr_pk_base : gm_vehiclemagazine_base
	{
		mass = 64.3;
	};
	
	class gm_magazine_762x51mm_belt_base;
	class gm_120rnd_762x51mm_mg3_base : gm_magazine_762x51mm_belt_base
	{
		mass = 58;
	};
	
	class gm_1rnd_60mm_pzf3_base;
	class gm_1rnd_60mm_heat_dm22_pzf3 : gm_1rnd_60mm_pzf3_base
	{
		mass = 94.8;
	};
	class gm_1rnd_60mm_heat_dm12_pzf3 : gm_1rnd_60mm_pzf3_base
	{
		mass = 86;
	};
	class gm_1rnd_60mm_heat_dm32_pzf3 : gm_1rnd_60mm_pzf3_base
	{
		mass = 94.8;
	};
};

class cfgMagazineWells
{
	class CBA_762x51_LINKS
	{
		bravo_cba_rails_gm_mags[] = { "gm_120Rnd_762x51mm_b_t_DM21_mg3_grn","gm_120Rnd_762x51mm_b_t_DM21A1_mg3_grn","gm_120Rnd_762x51mm_b_t_DM21A2_mg3_grn" };
	};
};