class CfgAmmo
{
	class gm_rocket_60mm_heat_base;
	class gm_rocket_60mm_heat_dm32 : gm_rocket_60mm_heat_base
	{
		ace_frag_charge = 1000;
		indirectHit = 20;
		indirectHitRange = 5;
		ace_frag_metal = 500;
		ace_frag_gurney_c = 2.83;
		ace_frag_gurney_k = 0.5;
		ace_frag_classes[] = {"ace_frag_tiny", "ace_frag_tiny_HD", "ace_frag_small_hd"};
	};
};