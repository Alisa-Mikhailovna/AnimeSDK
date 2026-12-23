#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/DrinkMakerFormulaUnlockType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class DrinkMakerFormulaRow; }
namespace System { class String; }

#define RPG_GAMECORE_DRINKMAKERFORMULAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F12A0)
#define RPG_GAMECORE_DRINKMAKERFORMULAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F0D70)

namespace RPG::GameCore
{
	inline static constexpr unsigned int DrinkMakerFormulaRow_TypeDefinitionIndex = 13627;

	class DrinkMakerFormulaRow : public ::System::Object
	{
	public:
		::System::String* SmallIconPath; // 0x10
		::Il2CppArray<::System::UInt32>* IngredientList; // 0x18
		::System::String* IconPath; // 0x20
		::RPG::Client::TextID FormulaDesc; // 0x28
		::System::UInt32 FormulaID; // 0x38
		::System::UInt32 MixRate; // 0x3C
		::System::UInt32 UnlockParam; // 0x40
		::RPG::GameCore::DrinkMakerFormulaUnlockType UnlockType; // 0x44
		::RPG::Client::TextID FormulaName; // 0x48
		::System::UInt32 IceID; // 0x58
		::System::UInt32 CupID; // 0x5C
		::System::Boolean IsMission; // 0x60
		::System::Boolean IsChallengeMode; // 0x61
		::System::Byte _padding0[0x2];
		::System::UInt32 DecoID; // 0x64
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_DRINKMAKERFORMULAROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerFormulaRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerFormulaRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_DRINKMAKERFORMULAROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
