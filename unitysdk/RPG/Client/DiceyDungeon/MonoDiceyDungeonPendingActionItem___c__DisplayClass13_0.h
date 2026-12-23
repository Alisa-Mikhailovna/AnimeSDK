#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionItem; }
namespace System { class String; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM___C__DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB62F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM___C__DISPLAYCLASS13_0___PLAYPRESENTATIONCLIP_B__0_OFFSET UNITYSDK_OFFSET(0xDFB6D70)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionItem___c__DisplayClass13_0_TypeDefinitionIndex = 86344;

	class MonoDiceyDungeonPendingActionItem___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* __4__this; // 0x10
		::System::String* clipName; // 0x18
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* interval; // 0x20
		::System::Int32 version; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM___C__DISPLAYCLASS13_0_CTOR_OFFSET))(this);
		}

		::System::Void __PlayPresentationClip_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM___C__DISPLAYCLASS13_0___PLAYPRESENTATIONCLIP_B__0_OFFSET))(this);
		}

	};
}
