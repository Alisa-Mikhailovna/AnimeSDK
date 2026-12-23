#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/AvatarDemoStageType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AvatarDemoConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_AVATARDEMOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C9DB0)
#define RPG_GAMECORE_AVATARDEMOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C95F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AvatarDemoConfigRow_TypeDefinitionIndex = 13212;

	class AvatarDemoConfigRow : public ::System::Object
	{
	public:
		::System::String* OperationRecordPath; // 0x10
		::Il2CppArray<::System::UInt32>* NpcMonsterIDList1; // 0x18
		::Il2CppArray<::System::UInt32>* SPList; // 0x20
		::Il2CppArray<::System::String*>* OverrideDisplaySkillTriggerKeyList; // 0x28
		::Il2CppArray<::System::UInt32>* TrialAvatarList; // 0x30
		::Il2CppArray<::System::UInt32>* ConfigList1; // 0x38
		::Il2CppArray<::System::UInt32>* EventIDList1; // 0x40
		::System::UInt32 MazeGroupID1; // 0x48
		::System::UInt32 RaidID; // 0x4C
		::RPG::Client::TextID AvatarDemoGuide; // 0x50
		::System::Boolean EnableSwitchAvatar; // 0x60
		::System::Boolean EnableMazeSkillEffect; // 0x61
		::System::Boolean NormalWaveNotShowDetail; // 0x62
		::System::Byte _padding0[0x1];
		::System::UInt32 RewardID; // 0x64
		::RPG::GameCore::AvatarDemoStageType StageType; // 0x68
		::System::UInt32 GuideGroupID; // 0x6C
		::System::UInt32 AvatarID; // 0x70
		::System::UInt32 RandomSeed; // 0x74
		::System::UInt32 ScoringGroupID; // 0x78
		::System::Byte _padding1[0x4];
		::RPG::Client::TextID AvatarDemoTitle; // 0x80
		::System::UInt32 MapEntranceID; // 0x90
		::System::UInt32 StageID; // 0x94
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARDEMOCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarDemoConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARDEMOCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
