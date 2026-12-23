#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF69A440)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_ACHIEVEDMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF69A3F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xF69A3D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_LEVELUPEXP_OFFSET UNITYSDK_OFFSET(0xF69A390)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF69A370)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF69A3B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_TOTALEXP_OFFSET UNITYSDK_OFFSET(0xF69A350)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_SET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xF69A3E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_SET_LEVELUPEXP_OFFSET UNITYSDK_OFFSET(0xF69A3A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF69A380)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF69A3C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_SET_TOTALEXP_OFFSET UNITYSDK_OFFSET(0xF69A360)

namespace RPG::Client::TeamTowers
{
	inline static constexpr unsigned int TeamTowersLevelData_TypeDefinitionIndex = 83713;

	class TeamTowersLevelData : public ::System::Object
	{
	public:
		::System::UInt32 _MaxLevel_k__BackingField; // 0x10
		::System::UInt32 _Level_k__BackingField; // 0x14
		::System::UInt32 _CurrentExp_k__BackingField; // 0x18
		::System::UInt32 _TotalExp_k__BackingField; // 0x1C
		::System::UInt32 _LevelUpExp_k__BackingField; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_TotalExp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_TOTALEXP_OFFSET))(this);
		}

		::System::Void set_TotalExp(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_SET_TOTALEXP_OFFSET))(this, a1);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_SET_LEVEL_OFFSET))(this, a1);
		}

		::System::UInt32 get_LevelUpExp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_LEVELUPEXP_OFFSET))(this);
		}

		::System::Void set_LevelUpExp(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_SET_LEVELUPEXP_OFFSET))(this, a1);
		}

		::System::UInt32 get_MaxLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_MAXLEVEL_OFFSET))(this);
		}

		::System::Void set_MaxLevel(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_SET_MAXLEVEL_OFFSET))(this, a1);
		}

		::System::UInt32 get_CurrentExp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_CURRENTEXP_OFFSET))(this);
		}

		::System::Void set_CurrentExp(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_SET_CURRENTEXP_OFFSET))(this, a1);
		}

		::System::Boolean get_AchievedMaxLevel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLEVELDATA_GET_ACHIEVEDMAXLEVEL_OFFSET))(this);
		}

	};
}
