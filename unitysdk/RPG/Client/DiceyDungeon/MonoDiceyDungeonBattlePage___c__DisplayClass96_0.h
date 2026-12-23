#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS96_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF84060)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS96_0___PLAYPREPAREITEMSASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xDF84070)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattlePage___c__DisplayClass96_0_TypeDefinitionIndex = 86292;

	class MonoDiceyDungeonBattlePage___c__DisplayClass96_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* itemIn; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* completed; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS96_0_CTOR_OFFSET))(this);
		}

		::System::Void __PlayPrepareItemsAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS96_0___PLAYPREPAREITEMSASYNC_B__0_OFFSET))(this);
		}

	};
}
