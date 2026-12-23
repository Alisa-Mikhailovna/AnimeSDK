#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCombatant; }
namespace System::Threading { class CancellationTokenSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF9BF30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS42_0___PLAYPURIFYBANNERASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xDF9D380)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCombatant___c__DisplayClass42_0_TypeDefinitionIndex = 86239;

	class MonoDiceyDungeonCombatant___c__DisplayClass42_0 : public ::System::Object
	{
	public:
		::System::Threading::CancellationTokenSource* cancellation; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS42_0_CTOR_OFFSET))(this);
		}

		::System::Void __PlayPurifyBannerAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS42_0___PLAYPURIFYBANNERASYNC_B__0_OFFSET))(this);
		}

	};
}
