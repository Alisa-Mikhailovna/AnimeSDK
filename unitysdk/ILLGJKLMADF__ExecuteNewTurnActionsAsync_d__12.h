#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HBEGPBBCBDL;
class PLIBPMBEJDC;
namespace Entitas { class IContext; }
namespace RPG { template <typename T> class PoolList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ILLGJKLMADF__EXECUTENEWTURNACTIONSASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E30)
#define ILLGJKLMADF__EXECUTENEWTURNACTIONSASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ILLGJKLMADF__ExecuteNewTurnActionsAsync_d__12_TypeDefinitionIndex = 80960;

	struct alignas(8) ILLGJKLMADF__ExecuteNewTurnActionsAsync_d__12
	{
		::HBEGPBBCBDL* component; // 0x10
		::Entitas::IContext* _context_5__4; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::RPG::PoolList_1<::System::Int32>* _buffRuntimeIDs_5__3; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x40
		::PLIBPMBEJDC* _configIndex_5__2; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Int32 _index_5__5; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLGJKLMADF__EXECUTENEWTURNACTIONSASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ILLGJKLMADF__EXECUTENEWTURNACTIONSASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
