#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem_RootPlay; }
namespace System { class Exception; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___C__DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF8FEE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___C__DISPLAYCLASS24_0__PLAYCARDTRIGGERANIMATIONASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xDF944D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___C__DISPLAYCLASS24_0__PLAYCARDTRIGGERANIMATIONASYNC_B__1_OFFSET UNITYSDK_OFFSET(0xDF94500)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCardItem___c__DisplayClass24_0_TypeDefinitionIndex = 86319;

	class MonoDiceyDungeonCardItem___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* __4__this; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay* request; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___C__DISPLAYCLASS24_0_CTOR_OFFSET))(this);
		}

		::System::Void _PlayCardTriggerAnimationAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___C__DISPLAYCLASS24_0__PLAYCARDTRIGGERANIMATIONASYNC_B__0_OFFSET))(this);
		}

		::System::Void _PlayCardTriggerAnimationAsync_b__1(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___C__DISPLAYCLASS24_0__PLAYCARDTRIGGERANIMATIONASYNC_B__1_OFFSET))(this, a1);
		}

	};
}
