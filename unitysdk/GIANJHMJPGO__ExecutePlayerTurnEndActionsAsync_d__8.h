#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class LMOMCJICPKP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GIANJHMJPGO__EXECUTEPLAYERTURNENDACTIONSASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307AEE0)
#define GIANJHMJPGO__EXECUTEPLAYERTURNENDACTIONSASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GIANJHMJPGO__ExecutePlayerTurnEndActionsAsync_d__8_TypeDefinitionIndex = 80951;

	struct alignas(8) GIANJHMJPGO__ExecutePlayerTurnEndActionsAsync_d__8
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::LMOMCJICPKP* component; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Int32 _index_5__2; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIANJHMJPGO__EXECUTEPLAYERTURNENDACTIONSASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GIANJHMJPGO__EXECUTEPLAYERTURNENDACTIONSASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
