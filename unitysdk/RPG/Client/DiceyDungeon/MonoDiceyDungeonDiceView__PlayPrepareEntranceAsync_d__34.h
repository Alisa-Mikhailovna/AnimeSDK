#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceView; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__PLAYPREPAREENTRANCEASYNC_D__34_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5E60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__PLAYPREPAREENTRANCEASYNC_D__34_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonDiceView__PlayPrepareEntranceAsync_d__34_TypeDefinitionIndex = 86276;

	struct alignas(8) MonoDiceyDungeonDiceView__PlayPrepareEntranceAsync_d__34
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* __4__this; // 0x30
		::System::Threading::CancellationTokenSource* _linked_5__3; // 0x38
		::System::Threading::CancellationToken ct; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Int32 _generation_5__2; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__PLAYPREPAREENTRANCEASYNC_D__34_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__PLAYPREPAREENTRANCEASYNC_D__34_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
