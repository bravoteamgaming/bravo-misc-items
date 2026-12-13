params ["_unit"];

private _check = selectRandom [false, false, false, true];
if _check then {
	private _condition = selectRandom getArray (configFile >> "bravo_extras_preexistingConditions");
	_unit setVariable ["bravo_var_preexistingCondition", _condition, true];
} else {
	_unit setVariable ["bravo_var_preexistingCondition", "", true];
};