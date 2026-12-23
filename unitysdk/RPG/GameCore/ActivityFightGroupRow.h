#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ActivityFightGroupRow; }
namespace System { class String; }

#define RPG_GAMECORE_ACTIVITYFIGHTGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40DA00)
#define RPG_GAMECORE_ACTIVITYFIGHTGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40D150)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ActivityFightGroupRow_TypeDefinitionIndex = 12014;

	class ActivityFightGroupRow : public ::System::Object
	{
	public:
		::System::String* ActivityFightGroupIconPath; // 0x10
		::RPG::Client::TextID FightStageDesc; // 0x18
		::System::UInt32 FloorID; // 0x28
		::System::UInt32 ActivityFightGroupID; // 0x2C
		::System::UInt32 BattleAreaID; // 0x30
		::System::UInt32 PlaneID; // 0x34
		::System::UInt32 SpecialAvatarID; // 0x38
		::System::UInt32 BattleAreaGroupID; // 0x3C
		::RPG::Client::TextID FightStageLimitDesc; // 0x40
		::RPG::Client::TextID FightStageTitle; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYFIGHTGROUPROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFightGroupRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFightGroupRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYFIGHTGROUPROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
