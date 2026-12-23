#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BKNNHOKJCIA;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BKNNHOKJCIA__RETURNTOIDLEASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27710)
#define BKNNHOKJCIA__RETURNTOIDLEASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BKNNHOKJCIA__ReturnToIdleAsync_d__2_TypeDefinitionIndex = 86151;

	struct alignas(8) BKNNHOKJCIA__ReturnToIdleAsync_d__2
	{
		::BKNNHOKJCIA* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::System::Action* onSwitch; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNNHOKJCIA__RETURNTOIDLEASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BKNNHOKJCIA__RETURNTOIDLEASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
