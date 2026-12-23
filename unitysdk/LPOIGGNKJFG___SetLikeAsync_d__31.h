#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class LPOIGGNKJFG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LPOIGGNKJFG___SETLIKEASYNC_D__31_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x23A70)
#define LPOIGGNKJFG___SETLIKEASYNC_D__31_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LPOIGGNKJFG___SetLikeAsync_d__31_TypeDefinitionIndex = 88178;

	struct alignas(8) LPOIGGNKJFG___SetLikeAsync_d__31
	{
		::LPOIGGNKJFG* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOIGGNKJFG___SETLIKEASYNC_D__31_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LPOIGGNKJFG___SETLIKEASYNC_D__31_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
