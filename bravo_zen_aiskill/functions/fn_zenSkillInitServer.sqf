if !isServer exitWith{};
private _data = [true];
for "_i" from 0 to 11 do {
	private _value = missionNamespace getVariable [format ["bravo_zen_aiSkill%1", _i], 0.5];
	_data pushback _value;
};
zen_ai_skills = _data;
publicVariable "zen_ai_skills";