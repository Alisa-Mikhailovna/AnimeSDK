#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBattlePage; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS135_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF832B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS135_0___SHOWENDTURNCONFIRMDIALOG_B__0_OFFSET UNITYSDK_OFFSET(0xDF83FB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS135_0___SHOWENDTURNCONFIRMDIALOG_B__1_OFFSET UNITYSDK_OFFSET(0xDF84000)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattlePage___c__DisplayClass135_0_TypeDefinitionIndex = 86290;

	class MonoDiceyDungeonBattlePage___c__DisplayClass135_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage* __4__this; // 0x10
		::System::Boolean dontShowToday; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS135_0_CTOR_OFFSET))(this);
		}

		::System::Void __ShowEndTurnConfirmDialog_b__0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS135_0___SHOWENDTURNCONFIRMDIALOG_B__0_OFFSET))(this, a1);
		}

		::System::Void __ShowEndTurnConfirmDialog_b__1(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___C__DISPLAYCLASS135_0___SHOWENDTURNCONFIRMDIALOG_B__1_OFFSET))(this, a1);
		}

	};
}
