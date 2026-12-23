#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/ILBattleAvatarTag.h"
#include "unitysdk/RPG/GameCore/IdleLiveAvatarPropertyTargetType.h"
#include "unitysdk/RPG/GameCore/IdleLiveAvatarPropertyType.h"
#include "unitysdk/RPG/GameCore/IdleLiveTechTreeEffectType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class IdleLiveTechTreeRow; }
namespace System { class String; }

#define RPG_GAMECORE_IDLELIVETECHTREEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86EC20)
#define RPG_GAMECORE_IDLELIVETECHTREEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86E530)

namespace RPG::GameCore
{
	inline static constexpr unsigned int IdleLiveTechTreeRow_TypeDefinitionIndex = 12149;

	class IdleLiveTechTreeRow : public ::System::Object
	{
	public:
		::System::String* IconPath; // 0x10
		::Il2CppArray<::RPG::GameCore::FixPoint>* AbilityParamList; // 0x18
		::Il2CppArray<::System::UInt32>* PrePointIDList; // 0x20
		::System::String* AbilityName; // 0x28
		::RPG::Client::TextID Desc; // 0x30
		::RPG::GameCore::IdleLiveAvatarPropertyType PropertyType; // 0x40
		::System::Boolean IsBase; // 0x44
		::System::Boolean IsMainPoint; // 0x45
		::System::Byte _padding0[0x2];
		::RPG::GameCore::FixPoint TechAddPower; // 0x48
		::RPG::Client::TextID Name; // 0x50
		::RPG::GameCore::FixPoint TechPowerFactor; // 0x60
		::System::UInt32 Param; // 0x68
		::System::UInt32 Cost; // 0x6C
		::System::Double PropertyParam; // 0x70
		::RPG::GameCore::IdleLiveTechTreeEffectType Type; // 0x78
		::System::UInt32 ID; // 0x7C
		::RPG::GameCore::IdleLiveAvatarPropertyTargetType PropertyTarget; // 0x80
		::RPG::GameCore::ILBattleAvatarTag TechPowerTagLimit; // 0x84
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_IDLELIVETECHTREEROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveTechTreeRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveTechTreeRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_IDLELIVETECHTREEROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
