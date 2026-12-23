#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCombatant; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF99430)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS7_0___QUEUEDAMAGEANIMATION_B__0_OFFSET UNITYSDK_OFFSET(0xDF9D5E0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCombatant___c__DisplayClass7_0_TypeDefinitionIndex = 86242;

	class MonoDiceyDungeonCombatant___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* completion; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS7_0_CTOR_OFFSET))(this);
		}

		::System::Void __QueueDamageAnimation_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS7_0___QUEUEDAMAGEANIMATION_B__0_OFFSET))(this);
		}

	};
}
