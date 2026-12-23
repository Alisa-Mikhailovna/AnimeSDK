#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DCHMIMANDOP;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionItem; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM___FINISHPRESENTATIONAFTERASYNC_D__14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5EF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM___FINISHPRESENTATIONAFTERASYNC_D__14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionItem___FinishPresentationAfterAsync_d__14_TypeDefinitionIndex = 86349;

	struct alignas(8) MonoDiceyDungeonPendingActionItem___FinishPresentationAfterAsync_d__14
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* __4__this; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::DCHMIMANDOP* play; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::Int32 duration; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM___FINISHPRESENTATIONAFTERASYNC_D__14_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM___FINISHPRESENTATIONAFTERASYNC_D__14_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
