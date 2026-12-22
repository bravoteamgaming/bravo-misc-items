class DefaultVehicleSystemsDisplayManagerRight
{
	class Components
	{
		class AmmoDisplay
		{
			componentType = "CustomDisplayComponent";
			resource = "SPE_RscVehicleAmmoStatus";
		};
	};
};
class gm_VehicleSystemsDisplayManagerRight_base : DefaultVehicleSystemsDisplayManagerRight
{
	class Components
	{
		class AmmoDisplay
		{
			componentType = "CustomDisplayComponent";
			resource = "SPE_RscVehicleAmmoStatus";
		};
		class CrewDisplay
		{
			componentType = "CrewDisplayComponent";
		};
	};
};
class vn_VehicleSystemsDisplayManagerRight : DefaultVehicleSystemsDisplayManagerRight
{
	class Components
	{
		class AmmoDisplay
		{
			componentType = "CustomDisplayComponent";
			resource = "SPE_RscVehicleAmmoStatus";
		};
	};
};

class VehicleSystemsTemplateRightCommander;
class VehicleSystemsTemplateRightGunner;

class CfgVehicles
{
	class Car;
	class Car_F : Car
	{
		class NewTurret;
	};
	class gm_wheeled_base : Car_F
	{
		class CommanderTurret_base : NewTurret
		{
			class Components
			{
				class VehicleSystemsDisplayManagerComponentRight : VehicleSystemsTemplateRightCommander
				{
					class Components
					{
						class AmmoDisplay
						{
							componentType = "CustomDisplayComponent";
							resource = "SPE_RscVehicleAmmoStatus";
						};
						class CrewDisplay
						{
							componentType = "CrewDisplayComponent";
						};
					};
				};
			};
		};
		class MortarTurret_base : NewTurret
		{
			class Components
			{
				class VehicleSystemsDisplayManagerComponentRight : VehicleSystemsTemplateRightGunner
				{
					class Components
					{
						class AmmoDisplay
						{
							componentType = "CustomDisplayComponent";
							resource = "SPE_RscVehicleAmmoStatus";
						};
						class CrewDisplay
						{
							componentType = "CrewDisplayComponent";
						};
					};
				};
			};
		};
		class LoaderTurret_base : CommanderTurret_base
		{
			class Components
			{
				class VehicleSystemsDisplayManagerComponentRight : VehicleSystemsTemplateRightGunner
				{
					class Components
					{
						class AmmoDisplay
						{
							componentType = "CustomDisplayComponent";
							resource = "SPE_RscVehicleAmmoStatus";
						};
						class CrewDisplay
						{
							componentType = "CrewDisplayComponent";
						};
					};
				};
			};
		};
		class MachineGunTurret_base : CommanderTurret_base
		{
			class Components
			{
				class VehicleSystemsDisplayManagerComponentRight : VehicleSystemsTemplateRightGunner
				{
					class Components
					{
						class AmmoDisplay
						{
							componentType = "CustomDisplayComponent";
							resource = "SPE_RscVehicleAmmoStatus";
						};
						class CrewDisplay
						{
							componentType = "CrewDisplayComponent";
						};
					};
				};
			};
		};
	};

	class Tank;
	class Tank_F : Tank
	{
		class NewTurret;
	};
	class gm_tracked_base : Tank_F
	{
		class CommanderTurret_base : NewTurret
		{
			class Components
			{
				class VehicleSystemsDisplayManagerComponentRight : VehicleSystemsTemplateRightCommander
				{
					class Components
					{
						class AmmoDisplay
						{
							componentType = "CustomDisplayComponent";
							resource = "SPE_RscVehicleAmmoStatus";
						};
						class CrewDisplay
						{
							componentType = "CrewDisplayComponent";
						};
					};
				};
			};
		};
		class MortarTurret_base : NewTurret
		{
			class Components
			{
				class VehicleSystemsDisplayManagerComponentRight : VehicleSystemsTemplateRightGunner
				{
					class Components
					{
						class AmmoDisplay
						{
							componentType = "CustomDisplayComponent";
							resource = "SPE_RscVehicleAmmoStatus";
						};
						class CrewDisplay
						{
							componentType = "CrewDisplayComponent";
						};
					};
				};
			};
		};
		class LoaderTurret_base : CommanderTurret_base
		{
			class Components
			{
				class VehicleSystemsDisplayManagerComponentRight : VehicleSystemsTemplateRightGunner
				{
					class Components
					{
						class AmmoDisplay
						{
							componentType = "CustomDisplayComponent";
							resource = "SPE_RscVehicleAmmoStatus";
						};
						class CrewDisplay
						{
							componentType = "CrewDisplayComponent";
						};
					};
				};
			};
		};
		class MachineGunTurret_base : CommanderTurret_base
		{
			class Components
			{
				class VehicleSystemsDisplayManagerComponentRight : VehicleSystemsTemplateRightGunner
				{
					class Components
					{
						class AmmoDisplay
						{
							componentType = "CustomDisplayComponent";
							resource = "SPE_RscVehicleAmmoStatus";
						};
						class CrewDisplay
						{
							componentType = "CrewDisplayComponent";
						};
					};
				};
			};
		};
	};
};