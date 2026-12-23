#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/RogueClientAdventureRoomStatus.h"
#include "unitysdk/System/Object.h"

#define RPG_GAMECORE_ROGUECLIENTADVENTUREROOMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFC00020)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RogueClientAdventureRoomInfo_TypeDefinitionIndex = 60840;

	class RogueClientAdventureRoomInfo : public ::System::Object
	{
	public:
		::System::Double TimeRatio; // 0x10
		::System::UInt32 Score; // 0x18
		::System::UInt32 RayScorPerWave; // 0x1C
		::System::UInt32 RayTotalScore; // 0x20
		::System::UInt32 RayScore; // 0x24
		::System::UInt32 LeftPropDestructNum; // 0x28
		::RPG::GameCore::RogueClientAdventureRoomStatus Status; // 0x2C
		::System::UInt32 MonsterKillNum; // 0x30
		::System::UInt32 LeftChestMonsterNum; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUECLIENTADVENTUREROOMINFO_CTOR_OFFSET))(this);
		}

	};
}
