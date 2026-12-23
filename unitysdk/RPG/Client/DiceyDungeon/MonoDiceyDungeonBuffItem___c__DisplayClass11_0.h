#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBuffItem; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF8D1C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS11_0___PLAYENTRANCE_B__0_OFFSET UNITYSDK_OFFSET(0xDF8DB70)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBuffItem___c__DisplayClass11_0_TypeDefinitionIndex = 86252;

	class MonoDiceyDungeonBuffItem___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* __4__this; // 0x10
		::System::Int32 itemID; // 0x18
		::System::Int32 clipVersion; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS11_0_CTOR_OFFSET))(this);
		}

		::System::Void __PlayEntrance_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS11_0___PLAYENTRANCE_B__0_OFFSET))(this);
		}

	};
}
