#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DCHMIMANDOP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NHLNHCDKLFM___FINISHASSIGNMENTAFTERASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2A4C0)
#define NHLNHCDKLFM___FINISHASSIGNMENTAFTERASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NHLNHCDKLFM___FinishAssignmentAfterAsync_d__8_TypeDefinitionIndex = 86233;

	struct alignas(8) NHLNHCDKLFM___FinishAssignmentAfterAsync_d__8
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::DCHMIMANDOP* play; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Single length; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLNHCDKLFM___FINISHASSIGNMENTAFTERASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NHLNHCDKLFM___FINISHASSIGNMENTAFTERASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
