#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class DCHMIMANDOP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___FINISHTIMEDPLAYASYNC_D__14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5D70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___FINISHTIMEDPLAYASYNC_D__14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBuffItem___FinishTimedPlayAsync_d__14_TypeDefinitionIndex = 86255;

	struct alignas(8) MonoDiceyDungeonBuffItem___FinishTimedPlayAsync_d__14
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x20
		::DCHMIMANDOP* play; // 0x28
		::System::Threading::CancellationTokenSource* ownedCancellation; // 0x30
		::System::Single length; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___FINISHTIMEDPLAYASYNC_D__14_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM___FINISHTIMEDPLAYASYNC_D__14_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
