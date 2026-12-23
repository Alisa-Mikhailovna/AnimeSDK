#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBuffItem; }
namespace System { class Object; }
namespace System { template <typename T> class Predicate_1; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF9D2F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF9D330)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C___REFRESHBUFFITEMS_B__52_2_OFFSET UNITYSDK_OFFSET(0xDF9D340)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCombatant___c_TypeDefinitionIndex = 86238;

	class MonoDiceyDungeonCombatant___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x39900);
		}

		static ::System::Predicate_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem*>** StaticGet___9__52_2()
		{
			return (::System::Predicate_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x39908);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __RefreshBuffItems_b__52_2(::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___C___REFRESHBUFFITEMS_B__52_2_OFFSET))(this, a1);
		}

	};
}
