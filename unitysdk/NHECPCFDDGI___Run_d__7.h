#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class NHECPCFDDGI;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { template <typename T> class Func_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NHECPCFDDGI___RUN_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF0D20)
#define NHECPCFDDGI___RUN_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NHECPCFDDGI___Run_d__7_TypeDefinitionIndex = 46080;

	struct alignas(8) NHECPCFDDGI___Run_d__7
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::NHECPCFDDGI* __4__this; // 0x20
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* executionExit; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x30
		::System::Func_1<::Cysharp::Threading::Tasks::UniTask>* taskFactory; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI___RUN_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NHECPCFDDGI___RUN_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
