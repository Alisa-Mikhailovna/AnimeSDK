#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonRelicBagView_RelicSlot; }
namespace System { class String; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC3E60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS0_0__PLAYMIRACLEHINTASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xDFC3E70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS0_0__PLAYMIRACLEHINTASYNC_B__1_OFFSET UNITYSDK_OFFSET(0xDFC3E90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS0_0__PLAYMIRACLEHINTASYNC_B__2_OFFSET UNITYSDK_OFFSET(0xDFC3F40)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonRelicBagView___c__DisplayClass0_0_TypeDefinitionIndex = 86308;

	class MonoDiceyDungeonRelicBagView___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView_RelicSlot* slot; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Boolean>* completion; // 0x18
		::System::UInt32 miracleID; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS0_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _PlayMiracleHintAsync_b__0(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView_RelicSlot* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView_RelicSlot*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS0_0__PLAYMIRACLEHINTASYNC_B__0_OFFSET))(this, a1);
		}

		::System::Void _PlayMiracleHintAsync_b__1(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS0_0__PLAYMIRACLEHINTASYNC_B__1_OFFSET))(this, a1);
		}

		::System::Void _PlayMiracleHintAsync_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW___C__DISPLAYCLASS0_0__PLAYMIRACLEHINTASYNC_B__2_OFFSET))(this);
		}

	};
}
