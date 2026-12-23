#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class CBBGDCKIKKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CBBGDCKIKKM___COMPLETEPOSTBATTLEHUDEXITASYNC_D__218_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF1BB0)
#define CBBGDCKIKKM___COMPLETEPOSTBATTLEHUDEXITASYNC_D__218_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CBBGDCKIKKM___CompletePostBattleHudExitAsync_d__218_TypeDefinitionIndex = 87775;

	struct alignas(8) CBBGDCKIKKM___CompletePostBattleHudExitAsync_d__218
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::CBBGDCKIKKM* __4__this; // 0x30
		::System::UInt32 runtimeSessionID; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___COMPLETEPOSTBATTLEHUDEXITASYNC_D__218_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___COMPLETEPOSTBATTLEHUDEXITASYNC_D__218_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
