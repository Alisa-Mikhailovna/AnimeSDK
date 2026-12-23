#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/ChenLingGameBoyChallengeType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ChenLingGameBoyChallengeRow; }
namespace RPG::GameCore { class DynamicValue; }

#define RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F650B70)
#define RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F650810)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ChenLingGameBoyChallengeRow_TypeDefinitionIndex = 14624;

	class ChenLingGameBoyChallengeRow : public ::System::Object
	{
	public:
		::RPG::GameCore::DynamicValue* Parameter1; // 0x10
		::RPG::GameCore::DynamicValue* Parameter2; // 0x18
		::RPG::GameCore::DynamicValue* Parameter3; // 0x20
		::System::UInt32 RewardID; // 0x28
		::RPG::GameCore::ChenLingGameBoyChallengeType ChallengeType; // 0x2C
		::System::UInt32 GameBoyChallengeID; // 0x30
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID TextmapMazePuzzle; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingGameBoyChallengeRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGameBoyChallengeRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
