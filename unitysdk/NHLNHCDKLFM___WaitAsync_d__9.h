#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NHLNHCDKLFM___WAITASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2A4D0)
#define NHLNHCDKLFM___WAITASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NHLNHCDKLFM___WaitAsync_d__9_TypeDefinitionIndex = 86234;

	struct alignas(4) NHLNHCDKLFM___WaitAsync_d__9
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Single length; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLNHCDKLFM___WAITASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NHLNHCDKLFM___WAITASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
