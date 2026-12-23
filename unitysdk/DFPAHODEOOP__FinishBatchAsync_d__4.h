#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DFPAHODEOOP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DFPAHODEOOP__FINISHBATCHASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10C790)
#define DFPAHODEOOP__FINISHBATCHASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DFPAHODEOOP__FinishBatchAsync_d__4_TypeDefinitionIndex = 86204;

	struct alignas(8) DFPAHODEOOP__FinishBatchAsync_d__4
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::DFPAHODEOOP* __4__this; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Int32 _version_5__2; // 0x40
		::System::Int32 __1__state; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPAHODEOOP__FINISHBATCHASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DFPAHODEOOP__FINISHBATCHASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
