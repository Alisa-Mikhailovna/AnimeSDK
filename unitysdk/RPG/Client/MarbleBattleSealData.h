#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MarbleBattleAffiliationType.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_CLIENT_MARBLEBATTLESEALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE985BE0)
#define RPG_CLIENT_MARBLEBATTLESEALDATA_GET_AFFILIATIONTYPE_OFFSET UNITYSDK_OFFSET(0xE9844E0)
#define RPG_CLIENT_MARBLEBATTLESEALDATA_GET_CANLAUNCH_OFFSET UNITYSDK_OFFSET(0xE97CFE0)
#define RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE985950)
#define RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ISDEAD_OFFSET UNITYSDK_OFFSET(0xE985900)
#define RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ISENEMY_OFFSET UNITYSDK_OFFSET(0xE980BC0)

namespace RPG::Client
{
	inline static constexpr unsigned int MarbleBattleSealData_TypeDefinitionIndex = 68936;

	class MarbleBattleSealData : public ::System::Object
	{
	public:
		::System::Boolean HasAction; // 0x10
		::System::Boolean IsForbid; // 0x11
		::System::Boolean TeamA; // 0x12
		::System::Boolean IsOffField; // 0x13
		::System::Int32 WhiteAttack; // 0x14
		::System::Int32 MaxHp; // 0x18
		::System::UInt32 AppearanceID; // 0x1C
		::System::UInt32 BuffCount; // 0x20
		::System::Int32 Attack; // 0x24
		::System::UInt32 BuffId; // 0x28
		::System::Int32 InitHp; // 0x2C
		::System::Int32 Hp; // 0x30
		::System::UInt32 PlayerId; // 0x34
		::System::UInt32 Level; // 0x38
		::System::UInt32 EntityId; // 0x3C
		::System::UInt32 SealId; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MARBLEBATTLESEALDATA_CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsEnemy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ISENEMY_OFFSET))(this);
		}

		::System::Boolean get_IsDead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ISDEAD_OFFSET))(this);
		}

		::System::Boolean get_CanLaunch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MARBLEBATTLESEALDATA_GET_CANLAUNCH_OFFSET))(this);
		}

		::RPG::Client::MarbleBattleAffiliationType get_AffiliationType()
		{
			return ((::RPG::Client::MarbleBattleAffiliationType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MARBLEBATTLESEALDATA_GET_AFFILIATIONTYPE_OFFSET))(this);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ICONPATH_OFFSET))(this);
		}

	};
}
