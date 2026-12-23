#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MAFLALFABEB;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBuffItem; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS52_1_CTOR_OFFSET UNITYSDK_OFFSET(0xDF9CDD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS52_1___REFRESHBUFFITEMS_B__1_OFFSET UNITYSDK_OFFSET(0xDF9D4E0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCombatant___c__DisplayClass52_1_TypeDefinitionIndex = 86241;

	class MonoDiceyDungeonCombatant___c__DisplayClass52_1 : public ::System::Object
	{
	public:
		::MAFLALFABEB* data; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS52_1_CTOR_OFFSET))(this);
		}

		::System::Boolean __RefreshBuffItems_b__1(::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C__DISPLAYCLASS52_1___REFRESHBUFFITEMS_B__1_OFFSET))(this, a1);
		}

	};
}
