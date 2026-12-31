class I_Sniper_F;
class bravo_cughillie_base_unit : i_sniper_f
{
	scope = 1;
	hiddenSelections[] = {"camo", "insignia", "camo3"};
};
class bravo_cughillie_mcam_unit : bravo_cughillie_base_unit
{
	hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\combatuniform_mcam_co.paa", "", "\bravo_gear_misc\assets\ghillie_mcam_co.paa"};
};
class bravo_cughillie_oli_unit : bravo_cughillie_base_unit
{
	hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\combatuniform_oli_co.paa", "", "\bravo_gear_misc\assets\ghillie_mcam_co.paa"};
};
class bravo_cughillie_des_unit : bravo_cughillie_base_unit
{
	hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\combatuniform_des_co.paa", "", "\bravo_gear_misc\assets\ghillie_mcam_co.paa"};
};
class bravo_cughillie_snd_unit : bravo_cughillie_base_unit
{
	hiddenSelectionsTextures[] = {"\bravo_gear_misc\assets\combatuniform_snd_co.paa", "", "\bravo_gear_misc\assets\ghillie_mcam_co.paa"};
};