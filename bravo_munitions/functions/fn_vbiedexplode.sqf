params ["_vehicle"];
if !isServer exitWith{};

private _owner = (UAVControl _vehicle)#0;
private _bombcount = [(configOf _vehicle), "bravo_vbied_bombcount", 1] call bis_fnc_returnConfigEntry;
private _bombclass = [(configOf _vehicle), "bravo_vbied_bombclass", "bravo_bomb_250kg_invis"] call bis_fnc_returnConfigEntry;

for "_i" from 1 to _bombcount do {
	private _bomb = _bombclass createVehicle [0,0,5000];
	_bomb setShotParents [_owner, _owner];
	_bomb setPosASL getPosASL _vehicle;
	triggerAmmo _bomb;
};

deleteVehicleCrew _vehicle;