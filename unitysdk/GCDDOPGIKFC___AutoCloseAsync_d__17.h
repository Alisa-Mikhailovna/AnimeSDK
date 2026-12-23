#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class GCDDOPGIKFC;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GCDDOPGIKFC___AUTOCLOSEASYNC_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3078240)
#define GCDDOPGIKFC___AUTOCLOSEASYNC_D__17_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GCDDOPGIKFC___AutoCloseAsync_d__17_TypeDefinitionIndex = 86609;

	struct alignas(8) GCDDOPGIKFC___AutoCloseAsync_d__17
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::GCDDOPGIKFC* __4__this; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDDOPGIKFC___AUTOCLOSEASYNC_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GCDDOPGIKFC___AUTOCLOSEASYNC_D__17_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
