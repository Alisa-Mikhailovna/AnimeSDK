#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DCHMIMANDOP;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionList; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST___PLAYQUEUEDENEMYENTRYASYNC_D__20_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST___PLAYQUEUEDENEMYENTRYASYNC_D__20_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionList___PlayQueuedEnemyEntryAsync_d__20_TypeDefinitionIndex = 86355;

	struct alignas(8) MonoDiceyDungeonPendingActionList___PlayQueuedEnemyEntryAsync_d__20
	{
		::DCHMIMANDOP* play; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Int32 actionItemID; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST___PLAYQUEUEDENEMYENTRYASYNC_D__20_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST___PLAYQUEUEDENEMYENTRYASYNC_D__20_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
