#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BEJAMLDMKDJ;
class JBINHFDCKCD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define BEJAMLDMKDJ___ONPURIFYSTARTINGASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13280)
#define BEJAMLDMKDJ___ONPURIFYSTARTINGASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BEJAMLDMKDJ___OnPurifyStartingAsync_d__3_TypeDefinitionIndex = 86167;

	struct alignas(8) BEJAMLDMKDJ___OnPurifyStartingAsync_d__3
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::BEJAMLDMKDJ* __4__this; // 0x38
		::JBINHFDCKCD* eventData; // 0x40
		::System::Threading::CancellationTokenSource* _cancellation_5__2; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ___ONPURIFYSTARTINGASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ___ONPURIFYSTARTINGASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
