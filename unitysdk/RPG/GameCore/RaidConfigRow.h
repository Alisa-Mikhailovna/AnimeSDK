#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/RaidConfigType.h"
#include "unitysdk/RPG/GameCore/RaidEnterType.h"
#include "unitysdk/RPG/GameCore/RaidRecoverType.h"
#include "unitysdk/RPG/GameCore/RaidTagType.h"
#include "unitysdk/RPG/GameCore/RaidTeamType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RaidConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_RAIDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA58DA0)
#define RPG_GAMECORE_RAIDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA57830)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RaidConfigRow_TypeDefinitionIndex = 15115;

	class RaidConfigRow : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageType; // 0x10
		::Il2CppArray<::System::UInt32>* MonsterHideList; // 0x18
		::Il2CppArray<::System::UInt32>* LimitIDList; // 0x20
		::Il2CppArray<::System::UInt32>* TrialAvatarList; // 0x28
		::Il2CppArray<::System::UInt32>* RewardList; // 0x30
		::Il2CppArray<::RPG::GameCore::FixPoint>* BuffParamList; // 0x38
		::Il2CppArray<::System::UInt32>* UnlockWorldLevel; // 0x40
		::Il2CppArray<::System::UInt32>* MonsterList; // 0x48
		::Il2CppArray<::RPG::GameCore::RaidRecoverType>* RecoverType; // 0x50
		::Il2CppArray<::System::UInt32>* RaidTargetID; // 0x58
		::Il2CppArray<::System::UInt32>* TeamLimitIDList; // 0x60
		::Il2CppArray<::RPG::GameCore::RaidTagType>* RaidTagList; // 0x68
		::Il2CppArray<::System::UInt32>* MainMissionIDList; // 0x70
		::System::String* EntrancePageBGImagePath; // 0x78
		::RPG::GameCore::RaidEnterType EnterType; // 0x80
		::System::UInt32 MainMissionIDBefore; // 0x84
		::System::UInt32 RaidID; // 0x88
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID RaidName; // 0x90
		::RPG::GameCore::RaidConfigType Type; // 0xA0
		::System::Boolean SkipRewardOnFinish; // 0xA4
		::System::Boolean SkipJoinLineup; // 0xA5
		::System::Boolean IsEntryByProp; // 0xA6
		::System::Boolean IsShowMonsterSummon; // 0xA7
		::System::UInt32 MappingInfoID; // 0xA8
		::System::UInt32 HardLevel; // 0xAC
		::System::UInt32 MainMissionIDAfter; // 0xB0
		::System::Boolean LockCaptain; // 0xB4
		::System::Boolean IsHiddenAreaMap; // 0xB5
		::System::Boolean AutoObtainDamageType; // 0xB6
		::System::Byte _padding1[0x1];
		::System::UInt32 DifficultyAdjustmentType; // 0xB8
		::System::UInt32 DisplayEventID; // 0xBC
		::RPG::Client::TextID RaidDesc; // 0xC0
		::RPG::GameCore::RaidTeamType TeamType; // 0xD0
		::System::UInt32 LockCaptainAvatarID; // 0xD4
		::RPG::Client::TextID BuffDesc; // 0xD8
		::System::UInt32 FinishEntranceID; // 0xE8
		::System::Int32 RecommendLevel; // 0xEC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RAIDCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RaidConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RAIDCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
