class asdg_OpticRail1913;

class CfgWeapons
{	
	class SPE_MG34;
	class bravo_mg34f2 : SPE_MG34
	{
		baseWeapon = "bravo_mg34f2";
		displayName = "MG 34F2";
		descriptionShort = "Light machine gun<br />Caliber: 7.62x51 mm NATO";
		magazines[] = {"bravo_50rnd_762x51mm_mg34"};
		magazineWell[] = {"bravo_762x51_mg34", "CBA_762x51_LINKS"};
	};
	class bravo_mg34f1 : SPE_MG34
	{
		baseWeapon = "bravo_mg34f1";
		displayName = "MG 34F1";
		descriptionShort = "Light machine gun<br />Caliber: .30-06 Springfield";
		magazines[] = {"bravo_50rnd_762x63mm_mg34"};
		magazineWell[] = {"bravo_762x63_mg34", "SPE_3006_Short_Belt", "CBA_3006_Belt"};
	};
	
	class SPE_M1919A6;
	class bravo_ksp42b_65 : SPE_M1919A6
	{
		baseWeapon = "bravo_ksp42B_65";
		displayName = "Ksp m/42B (early)";
		descriptionShort = "Medium machine gun<br />Caliber: 6.5x55 mm Swedish";
		magazines[] = {"bravo_50rnd_65x55mm_m1919"};
		magazineWell[] = {"bravo_65x55_m1919"};
	};
	class bravo_ksp42b_762 : SPE_M1919A6
	{
		baseWeapon = "bravo_ksp42B_762";
		displayName = "Ksp m/42B (late)";
		descriptionShort = "Medium machine gun<br />Caliber: 7.62x51 mm NATO";
		magazines[] = {"bravo_50rnd_762x51mm_m1919"};
		magazineWell[] = {"bravo_762x51_m1919", "CBA_762x51_LINKS"};
	};
	
	class SPE_K98ZF39;
	class bravo_gv1941 : SPE_K98ZF39
	{
		baseWeapon = "bravo_gv1941";
		displayName = "Gv m/1941";
		descriptionShort = "Sniper rifle<br />Caliber: 6.5x55 mm Swedish";
		magazines[] = {"bravo_5rnd_65x55mm_m1941_clip"};
		magazineWell[] = {"bravo_5rnd_65x55_clip"};
	};
	
	class SPE_RIFLE;
	class SPE_K98 : SPE_RIFLE
	{
		class EventHandlers;
		class WeaponSlotsInfo;
	};
	class bravo_k98k_12ga : SPE_K98
	{
		scope = 1; // TODO make this public once SPE patch fixes the incremental reload
		scopeArsenal = 1;
		baseWeapon = "bravo_k98k_12ga";
		displayName = "Kar 98k (12ga. conversion)";
		descriptionShort = "Single-shot shotgun<br />Caliber: 12ga.";
		maxZeroing = 500;
		magazines[] = {"bravo_1rnd_12x70_no4_buck"};
		magazineWell[] = {"cba_12g_1rnd"};
		reloadAction = "SPE_GestureReload_Common_sniper";
		SPE_GestureReload_Common_Sniper_ClosingBolt[] = {"SPE_k98_bolt_close"};
		SPE_GestureReload_Common_Sniper_OpeningBolt[] = {"SPE_k98_bolt_open"};
		SPE_GestureReload_Common_Sniper_SingleBulletLoop[] = {"SPE_genericBoltAction_altReload_loop"};
		SPE_Incremental_Reload_Animation[] = {"SPE_GestureReload_Common_Sniper_OpeningBolt","SPE_GestureReload_Common_Sniper_SingleBulletLoop","SPE_GestureReload_Common_Sniper_ClosingBolt"};
		SPE_Incremental_Reload_Delay[] = {2.3,0.8,1.16};
		SPE_reloadMagazineSound = "SPE_k98_reload_altReload";
		SPE_Incremental_Reload = 1;
		// SPE_Incremental_Reload_Function = "spe_altreloads_fnc_m37_incremental_loading";
		// muzzles[] = {"this", "SAFE"};
		class SPE_Alt_Reloads
		{
			class this
			{
				condition = "true";
			};
		};
		class WeaponSlotsInfo : WeaponSlotsInfo
		{
			class MuzzleSlot{};
		};
	};
};