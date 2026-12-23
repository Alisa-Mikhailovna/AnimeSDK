#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MarbleBattleSpecialKillType.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_MARBLEBATTLESHOWSPECIALKILLNOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xE985BF0)

namespace RPG::Client
{
	inline static constexpr unsigned int MarbleBattleShowSpecialKillNotify_TypeDefinitionIndex = 68951;

	class MarbleBattleShowSpecialKillNotify : public ::System::Object
	{
	public:
		::System::Boolean IsEnemy; // 0x10
		::System::Byte _padding0[0x3];
		::RPG::Client::MarbleBattleSpecialKillType SpecialKillType; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MARBLEBATTLESHOWSPECIALKILLNOTIFY_CTOR_OFFSET))(this);
		}

	};
}
