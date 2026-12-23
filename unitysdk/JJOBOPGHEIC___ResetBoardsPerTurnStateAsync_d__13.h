#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace Entitas { class IContext; }
namespace RPG { template <typename T> class PoolList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JJOBOPGHEIC___RESETBOARDSPERTURNSTATEASYNC_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17370)
#define JJOBOPGHEIC___RESETBOARDSPERTURNSTATEASYNC_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int JJOBOPGHEIC___ResetBoardsPerTurnStateAsync_d__13_TypeDefinitionIndex = 81060;

	struct alignas(8) JJOBOPGHEIC___ResetBoardsPerTurnStateAsync_d__13
	{
		::Entitas::IContext* ownerContext; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::RPG::PoolList_1<::System::Int32>* boards; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x38
		::System::Byte _padding0[0x10];
		::System::Int32 _index_5__2; // 0x50
		::System::Int32 __1__state; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC___RESETBOARDSPERTURNSTATEASYNC_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JJOBOPGHEIC___RESETBOARDSPERTURNSTATEASYNC_D__13_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
