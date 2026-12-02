params ["_medic", "_patient"];

private _condition = _patient getVariable ["bravo_var_preexistingCondition", ""];
[_patient, "activity", "%1 diagnosed %2 with pre-existing condition: %3", [name _medic, name _patient, _condition]] call ace_medical_treatment_fnc_addToLog;
[format ["<t size='1.1' valign='middle'>%1 has pre-existing condition: %2</t>", name _patient, _condition], 3, ACE_player, 12] call ace_common_fnc_displayTextStructured;