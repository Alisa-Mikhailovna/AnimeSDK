#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceView; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYPREPAREDICEASYNC_D__39_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5E80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYPREPAREDICEASYNC_D__39_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonDiceView___PlayPrepareDiceAsync_d__39_TypeDefinitionIndex = 86278;

	struct alignas(8) MonoDiceyDungeonDiceView___PlayPrepareDiceAsync_d__39
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* __4__this; // 0x20
		::System::Threading::CancellationToken ct; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* _item_5__2; // 0x40
		::System::Int32 generation; // 0x48
		::System::Int32 index; // 0x4C
		::System::Int32 __1__state; // 0x50
		::System::Int32 diceItemID; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYPREPAREDICEASYNC_D__39_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYPREPAREDICEASYNC_D__39_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
