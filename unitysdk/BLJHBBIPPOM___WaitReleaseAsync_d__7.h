#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BLJHBBIPPOM___WAITRELEASEASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27910)
#define BLJHBBIPPOM___WAITRELEASEASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BLJHBBIPPOM___WaitReleaseAsync_d__7_TypeDefinitionIndex = 86187;

	struct alignas(8) BLJHBBIPPOM___WaitReleaseAsync_d__7
	{
		::System::Threading::CancellationTokenRegistration __7__wrap1; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* release; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x48
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJHBBIPPOM___WAITRELEASEASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BLJHBBIPPOM___WAITRELEASEASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
