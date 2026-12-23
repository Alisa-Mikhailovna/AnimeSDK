#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class HNJLMKCNGPB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HNJLMKCNGPB__REFRESHINITIALSTATE_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307F050)
#define HNJLMKCNGPB__REFRESHINITIALSTATE_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int HNJLMKCNGPB__RefreshInitialState_d__2_TypeDefinitionIndex = 86159;

	struct alignas(8) HNJLMKCNGPB__RefreshInitialState_d__2
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::HNJLMKCNGPB* __4__this; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Int32 _index_5__2; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJLMKCNGPB__REFRESHINITIALSTATE_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HNJLMKCNGPB__REFRESHINITIALSTATE_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
