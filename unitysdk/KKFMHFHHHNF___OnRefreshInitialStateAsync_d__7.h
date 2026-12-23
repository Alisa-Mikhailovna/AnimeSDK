#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class KKFMHFHHHNF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KKFMHFHHHNF___ONREFRESHINITIALSTATEASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1CA60)
#define KKFMHFHHHNF___ONREFRESHINITIALSTATEASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KKFMHFHHHNF___OnRefreshInitialStateAsync_d__7_TypeDefinitionIndex = 86219;

	struct alignas(8) KKFMHFHHHNF___OnRefreshInitialStateAsync_d__7
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::KKFMHFHHHNF* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___ONREFRESHINITIALSTATEASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___ONREFRESHINITIALSTATEASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
