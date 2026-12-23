#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/ChimeraDuelSkillEffectScope.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ChimeraDuelSkillRow; }
namespace System { class String; }

#define RPG_GAMECORE_CHIMERADUELSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F669690)
#define RPG_GAMECORE_CHIMERADUELSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6691D0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ChimeraDuelSkillRow_TypeDefinitionIndex = 11493;

	class ChimeraDuelSkillRow : public ::System::Object
	{
	public:
		::System::String* AbilityJsonPath; // 0x10
		::Il2CppArray<::System::String*>* AdditionalTriggerConditionList; // 0x18
		::Il2CppArray<::System::UInt32>* TriggerEventList; // 0x20
		::Il2CppArray<::System::Single>* ParamList; // 0x28
		::RPG::Client::TextID Description; // 0x30
		::System::Boolean HasDisplay; // 0x40
		::System::Boolean IsImmediate; // 0x41
		::System::Byte _padding0[0x2];
		::RPG::GameCore::ChimeraDuelSkillEffectScope Type; // 0x44
		::RPG::Client::TextID PlainDescription; // 0x48
		::System::UInt32 SkillCD; // 0x58
		::System::UInt32 Priority; // 0x5C
		::System::UInt32 SkillID; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHIMERADUELSKILLROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelSkillRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelSkillRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHIMERADUELSKILLROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
