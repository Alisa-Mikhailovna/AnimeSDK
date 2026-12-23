#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BECGHGHGNEG;
class IDIOHPHCEGC;
namespace RPG { template <typename T> class PoolList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AKKNEBCKBPB__EXECUTENEWTURNACTIONSASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306F630)
#define AKKNEBCKBPB__EXECUTENEWTURNACTIONSASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int AKKNEBCKBPB__ExecuteNewTurnActionsAsync_d__0_TypeDefinitionIndex = 81000;

	struct alignas(8) AKKNEBCKBPB__ExecuteNewTurnActionsAsync_d__0
	{
		::IDIOHPHCEGC* _context_5__3; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::RPG::PoolList_1<::System::Int32>* _boards_5__2; // 0x40
		::BECGHGHGNEG* component; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Int32 _index_5__4; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKKNEBCKBPB__EXECUTENEWTURNACTIONSASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AKKNEBCKBPB__EXECUTENEWTURNACTIONSASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
