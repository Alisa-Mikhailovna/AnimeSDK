#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/SwordTrainingActionType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class SwordTrainingActionRow; }
namespace RPG::GameCore { class SwordTrainingStatusConfig; }
namespace System { class String; }

#define RPG_GAMECORE_SWORDTRAININGACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA0860)
#define RPG_GAMECORE_SWORDTRAININGACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA03F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int SwordTrainingActionRow_TypeDefinitionIndex = 12865;

	class SwordTrainingActionRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* ActionPerformPrefab; // 0x10
		::Il2CppArray<::RPG::GameCore::SwordTrainingStatusConfig*>* DisplayEffectHintList; // 0x18
		::System::String* ActionImage; // 0x20
		::System::String* ActionPlanImage; // 0x28
		::Il2CppArray<::System::UInt32>* EffectIDList; // 0x30
		::System::String* ActionIcon; // 0x38
		::RPG::Client::TextID ActionName; // 0x40
		::System::UInt32 ActionID; // 0x50
		::System::UInt32 ActionLevel; // 0x54
		::RPG::Client::TextID ActionSubName; // 0x58
		::RPG::GameCore::SwordTrainingActionType ActionType; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SWORDTRAININGACTIONROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingActionRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingActionRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SWORDTRAININGACTIONROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
