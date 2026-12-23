#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBattleUI3DPage; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBattleUI3DPage_AssignmentHitPlay; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE___C__DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF89680)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE___C__DISPLAYCLASS9_0___REGISTERASSIGNMENTHIT_B__0_OFFSET UNITYSDK_OFFSET(0xDF8A010)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattleUI3DPage___c__DisplayClass9_0_TypeDefinitionIndex = 86371;

	class MonoDiceyDungeonBattleUI3DPage___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage* __4__this; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage_AssignmentHitPlay* request; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE___C__DISPLAYCLASS9_0_CTOR_OFFSET))(this);
		}

		::System::Void __RegisterAssignmentHit_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE___C__DISPLAYCLASS9_0___REGISTERASSIGNMENTHIT_B__0_OFFSET))(this);
		}

	};
}
