#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceItem; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFA3900)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM___C__DISPLAYCLASS2_0__PLAYFADEINASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xDFA6D60)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonDiceItem___c__DisplayClass2_0_TypeDefinitionIndex = 86268;

	class MonoDiceyDungeonDiceItem___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* interval; // 0x18
		::System::Int32 diceItemID; // 0x20
		::System::Int32 version; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Void _PlayFadeInAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM___C__DISPLAYCLASS2_0__PLAYFADEINASYNC_B__0_OFFSET))(this);
		}

	};
}
