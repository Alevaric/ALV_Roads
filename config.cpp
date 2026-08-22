class CfgPatches
{
	class ALV_Roads // This is the name of the root PBO, so it should match the prefix
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		// Below is a general list of ALL the base game require addons - IF YOUR MOD IS DEPENDANT ON ANOTHER MOD OR USES INFOMATION FROM ANOTHER MOD, ADD THAT MOD BLOW
		requiredAddons[] = {"DZ_Data","DZ_Structures_Roads"};
	};
};
class CfgMods
{
	class ALV_Roads // This is the name of the root PBO, so it should match the prefix
	{
		type = "mod"; // DON'T CHANGE THIS
		author = " "; // Add your name and any contributors here
		name = "ALV_Roads"; // This is the same as the Class above
		dir = "ALV_Roads"; // This is the same as the Class above
	};
};