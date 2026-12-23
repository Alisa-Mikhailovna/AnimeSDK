#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionItem; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__WAITENEMYFADEINASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5ED0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__WAITENEMYFADEINASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionItem__WaitEnemyFadeInAsync_d__5_TypeDefinitionIndex = 86347;

	struct alignas(8) MonoDiceyDungeonPendingActionItem__WaitEnemyFadeInAsync_d__5
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* __4__this; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Int32 __1__state; // 0x30
		::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter __u__1; // 0x34
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__WAITENEMYFADEINASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__WAITENEMYFADEINASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
