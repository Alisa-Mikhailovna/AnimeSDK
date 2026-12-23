#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OABONKPCGKA;
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NCDCKLHLECC__EXECUTENEWTURNACTIONSASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27F70)
#define NCDCKLHLECC__EXECUTENEWTURNACTIONSASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NCDCKLHLECC__ExecuteNewTurnActionsAsync_d__10_TypeDefinitionIndex = 80976;

	struct alignas(8) NCDCKLHLECC__ExecuteNewTurnActionsAsync_d__10
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::OABONKPCGKA* component; // 0x38
		::OKIBCDEFAAM* _character_5__2; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDCKLHLECC__EXECUTENEWTURNACTIONSASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NCDCKLHLECC__EXECUTENEWTURNACTIONSASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
