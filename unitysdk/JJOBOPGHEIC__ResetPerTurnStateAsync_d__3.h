#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class JJOBOPGHEIC;
namespace RPG { template <typename T> class PoolList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JJOBOPGHEIC__RESETPERTURNSTATEASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17360)
#define JJOBOPGHEIC__RESETPERTURNSTATEASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int JJOBOPGHEIC__ResetPerTurnStateAsync_d__3_TypeDefinitionIndex = 81059;

	struct alignas(8) JJOBOPGHEIC__ResetPerTurnStateAsync_d__3
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::JJOBOPGHEIC* __4__this; // 0x20
		::RPG::PoolList_1<::System::Int32>* _containers_5__2; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::Int32 ownerRuntimeID; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC__RESETPERTURNSTATEASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JJOBOPGHEIC__RESETPERTURNSTATEASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
