#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class EIINIOMCNLI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AJOPNHAKPGD___STARTASYNC_D__15_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306F2B0)
#define AJOPNHAKPGD___STARTASYNC_D__15_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int AJOPNHAKPGD___StartAsync_d__15_TypeDefinitionIndex = 81025;

	struct alignas(8) AJOPNHAKPGD___StartAsync_d__15
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x20
		::System::Byte _padding0[0x10];
		::EIINIOMCNLI* runtime; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOPNHAKPGD___STARTASYNC_D__15_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AJOPNHAKPGD___STARTASYNC_D__15_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
