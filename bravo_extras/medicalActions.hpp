class ACE_Medical_Treatment_Actions
{
	class bravo_diagnosePreexisting
	{
		displayName = "Diagnose preexisting condition";
		displayNameProgress = "Diagnosing...";
		icon = "";
		category = "examine";
		treatmentLocations = 0;
		allowedSelections[] = {"Head", "Body"};
		allowSelfTreatment = 0;
		medicRequired = 1;
		treatmentTime = 5;
		items[] = {};
		condition = "!(_patient call ace_common_fnc_isAwake) && {(_patient getVariable ['bravo_var_preexistingCondition','']) != ''}";
		callbackSuccess = "bravo_fnc_diagnosePreexisting";
		callbackFailure = "";
		callbackProgress = "";
		animationMedic = "";
		animationMedicProne = "";
		animationMedicSelf = "";
		animationMedicSelfProne = "";
		consumeItem = 0;
		litter[] = {};
	};
};