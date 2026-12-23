#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class DPKGIFLKKJM;
class MAOBJJGOCJB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MAOBJJGOCJB___STARTASYNC_D__99_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x23D80)
#define MAOBJJGOCJB___STARTASYNC_D__99_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MAOBJJGOCJB___StartAsync_d__99_TypeDefinitionIndex = 87765;

	struct alignas(8) MAOBJJGOCJB___StartAsync_d__99
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::MAOBJJGOCJB* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::DPKGIFLKKJM* _gameInstance_5__2; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB___STARTASYNC_D__99_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MAOBJJGOCJB___STARTASYNC_D__99_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
