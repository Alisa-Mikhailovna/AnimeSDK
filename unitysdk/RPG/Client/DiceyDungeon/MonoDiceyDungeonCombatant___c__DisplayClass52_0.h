#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MAFLALFABEB;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBuffItem; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS52_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF9CDC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS52_0___REFRESHBUFFITEMS_B__0_OFFSET UNITYSDK_OFFSET(0xDF9D410)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCombatant___c__DisplayClass52_0_TypeDefinitionIndex = 86240;

	class MonoDiceyDungeonCombatant___c__DisplayClass52_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* item; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS52_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __RefreshBuffItems_b__0(::MAFLALFABEB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MAFLALFABEB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS52_0___REFRESHBUFFITEMS_B__0_OFFSET))(this, a1);
		}

	};
}
