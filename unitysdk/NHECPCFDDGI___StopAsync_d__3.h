#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class NHECPCFDDGI;
class NHECPCFDDGI_MAMKAOHDEIE;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NHECPCFDDGI___STOPASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF0D30)
#define NHECPCFDDGI___STOPASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NHECPCFDDGI___StopAsync_d__3_TypeDefinitionIndex = 46081;

	struct alignas(8) NHECPCFDDGI___StopAsync_d__3
	{
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* executionExit; // 0x10
		::NHECPCFDDGI* __4__this; // 0x18
		::NHECPCFDDGI_MAMKAOHDEIE* _exceptions_5__2; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* stepCompletion; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI___STOPASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NHECPCFDDGI___STOPASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
