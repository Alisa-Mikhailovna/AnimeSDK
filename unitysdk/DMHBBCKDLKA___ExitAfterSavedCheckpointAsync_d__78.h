#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class DMHBBCKDLKA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___EXITAFTERSAVEDCHECKPOINTASYNC_D__78_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E10)
#define DMHBBCKDLKA___EXITAFTERSAVEDCHECKPOINTASYNC_D__78_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___ExitAfterSavedCheckpointAsync_d__78_TypeDefinitionIndex = 87750;

	struct alignas(8) DMHBBCKDLKA___ExitAfterSavedCheckpointAsync_d__78
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::DMHBBCKDLKA* __4__this; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::System::Int32 __1__state; // 0x38
		::System::UInt32 generation; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___EXITAFTERSAVEDCHECKPOINTASYNC_D__78_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___EXITAFTERSAVEDCHECKPOINTASYNC_D__78_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
