params ["_projectile"];

_projectile addEventHandler ["Explode",{
	params ["_projectile", "_position"];
	if !(local _projectile) exitWith{};
	
	private _dir = getDir _projectile;
	private _vic = createVehicle ["qav_challenger2", ASLtoATL _position, [], 0, "NONE"];
	_vic setDir _dir;
}];