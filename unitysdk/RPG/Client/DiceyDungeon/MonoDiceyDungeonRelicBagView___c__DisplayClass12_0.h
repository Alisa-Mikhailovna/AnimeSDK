#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonRelicBagView; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC2F50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS12_0___ONBINDVIEWMODEL_B__0_OFFSET UNITYSDK_OFFSET(0xDFC3F70)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonRelicBagView___c__DisplayClass12_0_TypeDefinitionIndex = 86309;

	class MonoDiceyDungeonRelicBagView___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView* __4__this; // 0x10
		::System::Int32 slotIndex; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS12_0_CTOR_OFFSET))(this);
		}

		::System::Void __OnBindViewModel_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS12_0___ONBINDVIEWMODEL_B__0_OFFSET))(this);
		}

	};
}
