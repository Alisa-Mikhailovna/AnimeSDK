#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBattlePage; }
namespace System::Threading { class CancellationTokenSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS94_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF84010)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS94_0___CANCELPREPAREWHENREQUESTEDASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xDF84020)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattlePage___c__DisplayClass94_0_TypeDefinitionIndex = 86291;

	class MonoDiceyDungeonBattlePage___c__DisplayClass94_0 : public ::System::Object
	{
	public:
		::System::Threading::CancellationTokenSource* lifetime; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage* __4__this; // 0x18
		::System::Threading::CancellationToken token; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS94_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __CancelPrepareWhenRequestedAsync_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS94_0___CANCELPREPAREWHENREQUESTEDASYNC_B__0_OFFSET))(this);
		}

	};
}
