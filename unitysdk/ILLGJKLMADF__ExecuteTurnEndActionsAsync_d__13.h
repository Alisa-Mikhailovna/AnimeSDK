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

#define ILLGJKLMADF__EXECUTETURNENDACTIONSASYNC_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E40)
#define ILLGJKLMADF__EXECUTETURNENDACTIONSASYNC_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ILLGJKLMADF__ExecuteTurnEndActionsAsync_d__13_TypeDefinitionIndex = 80961;

	struct alignas(8) ILLGJKLMADF__ExecuteTurnEndActionsAsync_d__13
	{
		::Entitas::IContext* _context_5__4; // 0x10
		::RPG::PoolList_1<::System::Int32>* _buffRuntimeIDs_5__3; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::PLIBPMBEJDC* _configIndex_5__2; // 0x40
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::HBEGPBBCBDL* component; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Int32 _index_5__5; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLGJKLMADF__EXECUTETURNENDACTIONSASYNC_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ILLGJKLMADF__EXECUTETURNENDACTIONSASYNC_D__13_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
