#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBuffItem; }
namespace System::Threading { class CancellationTokenSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF8C920)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS4_0__PLAYREMOVINGASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xDF8DC70)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBuffItem___c__DisplayClass4_0_TypeDefinitionIndex = 86254;

	class MonoDiceyDungeonBuffItem___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::Threading::CancellationTokenSource* cancellation; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS4_0_CTOR_OFFSET))(this);
		}

		::System::Void _PlayRemovingAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS4_0__PLAYREMOVINGASYNC_B__0_OFFSET))(this);
		}

	};
}
