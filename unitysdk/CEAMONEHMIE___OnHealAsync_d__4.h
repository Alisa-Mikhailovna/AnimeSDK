#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CEAMONEHMIE;
class EIEDLPOJMBL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CEAMONEHMIE___ONHEALASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF3F30)
#define CEAMONEHMIE___ONHEALASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CEAMONEHMIE___OnHealAsync_d__4_TypeDefinitionIndex = 86169;

	struct alignas(8) CEAMONEHMIE___OnHealAsync_d__4
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::CEAMONEHMIE* __4__this; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::EIEDLPOJMBL* eventData; // 0x38
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEAMONEHMIE___ONHEALASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CEAMONEHMIE___ONHEALASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
