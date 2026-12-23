#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class DCHMIMANDOP;
class DEHDEDHEMMF;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define DEHDEDHEMMF___REFRESHASSIGNMENTASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x109350)
#define DEHDEDHEMMF___REFRESHASSIGNMENTASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DEHDEDHEMMF___RefreshAssignmentAsync_d__3_TypeDefinitionIndex = 86198;

	struct alignas(8) DEHDEDHEMMF___RefreshAssignmentAsync_d__3
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::DEHDEDHEMMF* __4__this; // 0x20
		::System::String* traceSource; // 0x28
		::System::Threading::CancellationTokenSource* query; // 0x30
		::DCHMIMANDOP* play; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF___REFRESHASSIGNMENTASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF___REFRESHASSIGNMENTASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
