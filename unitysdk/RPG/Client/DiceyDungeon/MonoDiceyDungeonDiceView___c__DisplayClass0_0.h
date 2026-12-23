#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceView; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceView_DiceAnimationRequest; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___C__DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFA7A90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___C__DISPLAYCLASS0_0__PLAYDICECREATEDASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xDFAEFD0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonDiceView___c__DisplayClass0_0_TypeDefinitionIndex = 86274;

	class MonoDiceyDungeonDiceView___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* __4__this; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest* request; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___C__DISPLAYCLASS0_0_CTOR_OFFSET))(this);
		}

		::System::Void _PlayDiceCreatedAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___C__DISPLAYCLASS0_0__PLAYDICECREATEDASYNC_B__0_OFFSET))(this);
		}

	};
}
