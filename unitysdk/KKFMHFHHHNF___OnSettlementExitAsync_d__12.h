#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KKFMHFHHHNF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KKFMHFHHHNF___ONSETTLEMENTEXITASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1CA70)
#define KKFMHFHHHNF___ONSETTLEMENTEXITASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KKFMHFHHHNF___OnSettlementExitAsync_d__12_TypeDefinitionIndex = 86220;

	struct alignas(8) KKFMHFHHHNF___OnSettlementExitAsync_d__12
	{
		::KKFMHFHHHNF* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___ONSETTLEMENTEXITASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___ONSETTLEMENTEXITASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
