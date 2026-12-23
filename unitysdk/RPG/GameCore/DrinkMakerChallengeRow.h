#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/DrinkMakerUnlockType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class DrinkMakerChallengeRow; }
namespace System { class String; }

#define RPG_GAMECORE_DRINKMAKERCHALLENGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EC7A0)
#define RPG_GAMECORE_DRINKMAKERCHALLENGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EC4E0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int DrinkMakerChallengeRow_TypeDefinitionIndex = 13631;

	class DrinkMakerChallengeRow : public ::System::Object
	{
	public:
		::System::String* ChallengePic; // 0x10
		::Il2CppArray<::System::UInt32>* ChallengeIngredientList; // 0x18
		::Il2CppArray<::System::UInt32>* UnlockParam; // 0x20
		::RPG::GameCore::DrinkMakerUnlockType UnlockType; // 0x28
		::System::UInt32 UnlockLevel; // 0x2C
		::System::UInt32 ChallengeRewardID; // 0x30
		::System::UInt32 ChallengeID; // 0x34
		::System::UInt32 ChallengeRequest; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_DRINKMAKERCHALLENGEROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerChallengeRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerChallengeRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_DRINKMAKERCHALLENGEROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
