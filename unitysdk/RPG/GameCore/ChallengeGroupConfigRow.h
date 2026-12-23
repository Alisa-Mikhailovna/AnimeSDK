#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/ChallengeGroupType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ChallengeGroupConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_CHALLENGEGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F61EF20)
#define RPG_GAMECORE_CHALLENGEGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F61E590)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ChallengeGroupConfigRow_TypeDefinitionIndex = 13399;

	class ChallengeGroupConfigRow : public ::System::Object
	{
	public:
		::System::String* TabPicSelectPath; // 0x10
		::System::String* BackGroundPath; // 0x18
		::System::String* TabPicPath; // 0x20
		::System::String* ThemePicPath; // 0x28
		::RPG::GameCore::ChallengeGroupType ChallengeGroupType; // 0x30
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID GroupName; // 0x38
		::System::UInt32 MazeBuffID; // 0x48
		::System::UInt32 TierceID; // 0x4C
		::System::UInt32 GlobalScheduleID; // 0x50
		::System::UInt32 MapEntranceID; // 0x54
		::System::UInt32 PreMissionID; // 0x58
		::System::UInt32 GroupID; // 0x5C
		::System::UInt32 WorldID; // 0x60
		::System::UInt32 MappingInfoID; // 0x64
		::System::UInt32 RewardLineGroupID; // 0x68
		::System::UInt32 ScheduleDataID; // 0x6C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHALLENGEGROUPCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeGroupConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeGroupConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHALLENGEGROUPCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
