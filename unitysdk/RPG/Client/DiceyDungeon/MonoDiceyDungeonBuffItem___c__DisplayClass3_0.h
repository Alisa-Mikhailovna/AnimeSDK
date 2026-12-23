#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBuffItem; }
namespace System::Threading { class CancellationTokenSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF8C250)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS3_0__PLAYPURIFYHINTASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xDF8DC30)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBuffItem___c__DisplayClass3_0_TypeDefinitionIndex = 86253;

	class MonoDiceyDungeonBuffItem___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* __4__this; // 0x10
		::System::Threading::CancellationTokenSource* cancellation; // 0x18
		::System::Single length; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS3_0_CTOR_OFFSET))(this);
		}

		::System::Void _PlayPurifyHintAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___C__DISPLAYCLASS3_0__PLAYPURIFYHINTASYNC_B__0_OFFSET))(this);
		}

	};
}
