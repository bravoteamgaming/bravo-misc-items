class CfgPatches
{
	class bravo_extras
	{
		name = "Extras";
		author = "NikkoJT";
		url = "https://github.com/bravoteamgaming/bravo-misc-items";
		requiredVersion = 2.00;
		requiredAddons[] = { "gm_weapons_cannons_20mm_rh202", "A3_Weapons_F", "UK3CB_Factions_weapons"};
		units[] = {
			"bravo_module_gbp",
			"bravo_weaponholder_multinade"
		};
		weapons[] = {
			"bravo_hs50_20",
			"bravo_rpg7_jamsheed",
			"bravo_l1a1_vlad",
			"bravo_m4a1_m320_dave",
			"bravo_l7a2_onenan",
			"bravo_mk18_zyneks",
			"bravo_mk18_zyneks_grip2",
			"bravo_l129a1_connie",
			"bravo_m249_pip_ris_zaphod",
			"bravo_ak74m_blackfire",
			"bravo_t1_mcx115_fde_airsoft",
			"bravo_t1_mcx115_fde_airsoft_grip",
			"bravo_t1_mcx115_fde_airsoft_grip2"
		};
		skipWhenMissingDependencies = 1;
	};
};

#include "cfgWeapons.hpp"

#include "cfgMagazines.hpp"

#include "cfgAmmo.hpp"

#include "cfgVehicles.hpp"

#include "cfgFunctions.hpp"

#include "cfgSounds.hpp"

#include "medicalActions.hpp"

class zen_context_menu_actions
{
	class bravo_physicsSlap
	{
		displayName = "Slap Hovered Unit";
		icon = "";
		statement = "(_this#5) remoteExec ['bravo_fnc_physicsSlap',_this#5]";
		condition = "private _unit = _this#5; (_unit isKindOf 'CAManBase') && {alive _unit}";
		priority = 0;
	};
};

bravo_extras_preexistingConditions[] = {
	"all ingrown toenails",
	"fuck ugly",
	"banana addiction",
	"asthma",
	"cataracts",
	"one excessively long finger",
	"boneitis",
	"erectile dysfunction",
	"extra rib",
	"solitary median maxillary incisor",
	"astigmatism",
	"ADHD",
	"liver failure",
	"lead poisoning",
	"big ears",
	"unibrow",
	"flat arse",
	"third nipple",
	"two left feet",
	"left-handed",
	"lung cancer",
	"stupid",
	"webbed fingers",
	"smells weird",
	"daddy issues",
	"Stockholm syndrome",
	"tea dependency",
	"prick",
	"cross-eyed",
	"tinnitus",
	"deviated septum",
	"heterochromia",
	"alcoholism",
	"one leg shorter than the other",
	"bad breath",
	"dyslexia",
	"dyspraxia",
	"webbed toes",
	"hypermobility",
	"hereditary heart problems",
	"no eyelashes",
	"earwax overproduction",
	"ginger",
	"peanut allergy",
	"egg farts",
	"tone deaf",
	"misandrist",
	"Fortnite player",
	"Justin Bieber fan",
	"Scientologist",
	"puts ketchup on steak",
	"cat allergy",
	"hypoallergenic",
	"bone spurs",
	"Ferrari strategist",
	"capitalist",
	"AI psychosis",
	"hypertension",
	"stretchy teeth",
	"bad actor",
	"TikTok addiction",
	"dummy thicc",
	"leaves the crust",
	"Type I diabetes",
	"Type II diabetes",
	"gluten allergy",
	"scurvy",
	"chlamydia",
	"boring",
	"scoliosis",
	"raised by wolves",
	"arthritis",
	"lactose intolerance",
	"lactose addiction",
	"phantom limb syndrome",
	"cold feet",
	"seasickness",
	"talks at the theatre",
	"Oedipus complex",
	"Napoleon complex",
	"chronic complainer",
	"paleo diet",
	"rude",
	"freakishly healthy",
	"oddly big mouth",
	"sixth finger on right hand",
	"afraid of heights",
	"born in Birmingham",
	"Reform voter",
	"vitamin C deficiency",
	"aphantasia",
	"deviated rectum",
	"bifurcated tongue",
	"general malaise",
	"seasonal depression",
	"Stalinist",
	"overprotective",
	"stiff neck",
	"eczema",
	"hepatitis B",
	"eyes too close together",
	"kleptomania",
	"sociopath",
	"no bone marrow",
	"Munchausen syndrome",
	"nervous",
	"bloodthirsty",
	"gullible",
	"excessive fake tan",
	"vampirism",
	"hypochondria",
	"illiterate",
	"paranoid",
	"itchy scalp",
	"dandruff",
	"hydrophobic",
	"barotraumatised",
	"main character energy",
	"Karen",
	"nymphomania",
	"bitch",
	"shaped like a thumb",
	"overconfidence",
	"just this guy, you know?",
	"hoopy frood",
	"too cute to live",
	"hard of hearing",
	"tetanus",
	"long Covid",
	"lazy",
	"skill issue",
	"unlucky",
	"yellow blood",
	"super malaria",
	"hates dogs",
	"unusually sweaty",
	"acne",
	"hemorrhoids",
	"hernia",
	"appendicitis",
	"wishful thinking",
	"Twitter user",
	"hooked on a feeling",
	"dead inside",
	"anally retentive",
	"narcissism",
	"no sense of balance",
	"just fat",
	"flat-footed",
	"irritable bowel syndrome",
	"guilty feet have got no rhythm",
	"indigestion",
	"endometriosis",
	"menopause",
	"constipation",
	"blisters easily",
	"no chutzpah",
	"BMW driver",
	"superstitious",
	"imbalanced humours",
	"immunodeficiency",
	"claustrophobia",
	"no sense of style",
	"fetal alcohol syndrome",
	"everything",
	"Bowden's malady",
	"leprosy",
	"Irumodic syndrome",
	"NATO hump",
	"fucked up little guy",
	"apathy",
	"sus",
	"arachnophobia",
	"thalassophobia",
	"kidney stones",
	"hangry",
	"Romanian",
	"vertigo",
	"Crohn's disease",
	"multiple sclerosis",
	"Alzheimer's disease",
	"maple syrup urine disease"
};