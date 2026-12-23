#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/BoxingClubActivityType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BoxingClubChallengeConfigRow; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define RPG_GAMECORE_BOXINGCLUBCHALLENGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F539510)
#define RPG_GAMECORE_BOXINGCLUBCHALLENGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F538AA0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BoxingClubChallengeConfigRow_TypeDefinitionIndex = 13352;

	class BoxingClubChallengeConfigRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* StageGroupList; // 0x10
		::Il2CppArray<::System::UInt32>* SpecialAvatarIDList; // 0x18
		::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageType; // 0x20
		::System::String* IconPath; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* StageBuffAndGroupMap; // 0x30
		::System::UInt32 SpecialAvatarActivityModule; // 0x38
		::System::Boolean IsSpecialChallenge; // 0x3C
		::System::Byte _padding0[0x3];
		::RPG::Client::TextID ChallengeTip; // 0x40
		::System::UInt32 ActivityModuleID; // 0x50
		::System::UInt32 ChallengeTurnLimit; // 0x54
		::System::UInt32 ChallengeBuff; // 0x58
		::System::UInt32 PerfectTurn; // 0x5C
		::RPG::GameCore::BoxingClubActivityType Type; // 0x60
		::System::UInt32 FirstPassRewardID; // 0x64
		::System::UInt32 ChallengeID; // 0x68
		::System::UInt32 PreChallengeID; // 0x6C
		::RPG::Client::TextID Name; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BOXINGCLUBCHALLENGECONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoxingClubChallengeConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubChallengeConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BOXINGCLUBCHALLENGECONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
