#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/AetherSpiritType.h"
#include "unitysdk/RPG/GameCore/AttackType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/SkillCategory.h"
#include "unitysdk/RPG/GameCore/SkillEffect.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AetherDivideSpiritSkillRow; }
namespace System { class String; }

#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F497290)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F496370)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AetherDivideSpiritSkillRow_TypeDefinitionIndex = 11216;

	class AetherDivideSpiritSkillRow : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
		::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleParamList; // 0x18
		::System::String* SkillTriggerKey; // 0x20
		::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x28
		::System::String* UltraSkillIcon; // 0x30
		::System::String* SkillIcon; // 0x38
		::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x40
		::RPG::Client::TextID SkillDesc; // 0x48
		::RPG::Client::TextID SkillTypeDesc; // 0x58
		::RPG::GameCore::AttackType AttackType; // 0x68
		::RPG::GameCore::AetherSpiritType PropertyType; // 0x6C
		::RPG::Client::TextID SimpleSkillDesc; // 0x70
		::RPG::GameCore::FixPoint BPAdd; // 0x80
		::RPG::GameCore::FixPoint SPBase; // 0x88
		::RPG::Client::TextID SkillTag; // 0x90
		::RPG::GameCore::FixPoint SPMultipleRatio; // 0xA0
		::RPG::GameCore::FixPoint SkillComboValueDelta; // 0xA8
		::RPG::GameCore::FixPoint SPNeed; // 0xB0
		::RPG::GameCore::FixPoint BPNeed; // 0xB8
		::RPG::Client::TextID SkillName; // 0xC0
		::System::UInt32 SkillID; // 0xD0
		::RPG::GameCore::SkillEffect SkillEffect; // 0xD4
		::RPG::GameCore::SkillCategory SkillCategory; // 0xD8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideSpiritSkillRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideSpiritSkillRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
