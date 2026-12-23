#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AMJAEAGBDJM;
class DFNELKNNPGI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CJBGNHDPAOP___INVOKESUBSCRIBERSAFELYASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFAA10)
#define CJBGNHDPAOP___INVOKESUBSCRIBERSAFELYASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CJBGNHDPAOP___InvokeSubscriberSafelyAsync_d__11_TypeDefinitionIndex = 80869;

	struct alignas(8) CJBGNHDPAOP___InvokeSubscriberSafelyAsync_d__11
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::DFNELKNNPGI* eventData; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::AMJAEAGBDJM* subscription; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBGNHDPAOP___INVOKESUBSCRIBERSAFELYASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CJBGNHDPAOP___INVOKESUBSCRIBERSAFELYASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
