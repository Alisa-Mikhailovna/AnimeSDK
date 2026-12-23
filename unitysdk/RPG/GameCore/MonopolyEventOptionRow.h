#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/MonopolyOptionType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class MonopolyEventOptionRow; }
namespace System { class String; }

#define RPG_GAMECORE_MONOPOLYEVENTOPTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F964890)
#define RPG_GAMECORE_MONOPOLYEVENTOPTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F963F40)

namespace RPG::GameCore
{
	inline static constexpr unsigned int MonopolyEventOptionRow_TypeDefinitionIndex = 12459;

	class MonopolyEventOptionRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* NextOptionList; // 0x10
		::Il2CppArray<::System::UInt32>* EffectIDList; // 0x18
		::System::String* EffectContentText; // 0x20
		::System::UInt32 TextDisplayParam1; // 0x28
		::RPG::GameCore::MonopolyOptionType OptionType; // 0x2C
		::RPG::Client::TextID OptionBubbleTalk; // 0x30
		::RPG::Client::TextID OptionContent; // 0x40
		::System::UInt32 DiceScoreRequirement; // 0x50
		::System::UInt32 EventOptionID; // 0x54
		::RPG::Client::TextID EffectContent; // 0x58
		::System::UInt32 TextDisplayParam2; // 0x68
		::System::Boolean IsHideEffect; // 0x6C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MONOPOLYEVENTOPTIONROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyEventOptionRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyEventOptionRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MONOPOLYEVENTOPTIONROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
