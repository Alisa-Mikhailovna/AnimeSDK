#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class LAFAJPHLMDD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define LAFAJPHLMDD___PLAYHINTASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E560)
#define LAFAJPHLMDD___PLAYHINTASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LAFAJPHLMDD___PlayHintAsync_d__3_TypeDefinitionIndex = 86177;

	struct alignas(8) LAFAJPHLMDD___PlayHintAsync_d__3
	{
		::LAFAJPHLMDD* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::System::Threading::CancellationTokenSource* _cancellation_5__2; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::UInt32 miracleID; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFAJPHLMDD___PLAYHINTASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LAFAJPHLMDD___PLAYHINTASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
