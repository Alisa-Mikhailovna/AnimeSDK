#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class DBBPCBJDMCD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DBBPCBJDMCD___PLAYCURRENTGROUPASYNC_D__28_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x104BF0)
#define DBBPCBJDMCD___PLAYCURRENTGROUPASYNC_D__28_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DBBPCBJDMCD___PlayCurrentGroupAsync_d__28_TypeDefinitionIndex = 82704;

	struct alignas(8) DBBPCBJDMCD___PlayCurrentGroupAsync_d__28
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::DBBPCBJDMCD* __4__this; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPCBJDMCD___PLAYCURRENTGROUPASYNC_D__28_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DBBPCBJDMCD___PLAYCURRENTGROUPASYNC_D__28_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
