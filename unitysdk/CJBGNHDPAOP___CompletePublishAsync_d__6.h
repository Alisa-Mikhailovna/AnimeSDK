#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/RuntimeTypeHandle.h"
class CJBGNHDPAOP;
class DFNELKNNPGI;
namespace RPG { template <typename T> class PoolList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CJBGNHDPAOP___COMPLETEPUBLISHASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFAA00)
#define CJBGNHDPAOP___COMPLETEPUBLISHASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CJBGNHDPAOP___CompletePublishAsync_d__6_TypeDefinitionIndex = 80868;

	struct alignas(8) CJBGNHDPAOP___CompletePublishAsync_d__6
	{
		::Cysharp::Threading::Tasks::UniTask passiveTask; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::RPG::PoolList_1<::Cysharp::Threading::Tasks::UniTask>* _tasks_5__2; // 0x30
		::CJBGNHDPAOP* __4__this; // 0x38
		::DFNELKNNPGI* eventData; // 0x40
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x48
		::System::Threading::CancellationToken cancellationToken; // 0x58
		::System::RuntimeTypeHandle eventType; // 0x60
		::System::Int32 __1__state; // 0x68
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBGNHDPAOP___COMPLETEPUBLISHASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CJBGNHDPAOP___COMPLETEPUBLISHASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
