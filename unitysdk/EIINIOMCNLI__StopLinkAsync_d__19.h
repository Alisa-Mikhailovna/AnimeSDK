#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class EIINIOMCNLI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EIINIOMCNLI__STOPLINKASYNC_D__19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306FB10)
#define EIINIOMCNLI__STOPLINKASYNC_D__19_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EIINIOMCNLI__StopLinkAsync_d__19_TypeDefinitionIndex = 81031;

	struct alignas(8) EIINIOMCNLI__StopLinkAsync_d__19
	{
		::EIINIOMCNLI* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI__STOPLINKASYNC_D__19_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EIINIOMCNLI__STOPLINKASYNC_D__19_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
