#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IMPIEEHBDPL;
class LMOMCJICPKP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GIANJHMJPGO__BEGINENEMYTURNASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307AE90)
#define GIANJHMJPGO__BEGINENEMYTURNASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GIANJHMJPGO__BeginEnemyTurnAsync_d__9_TypeDefinitionIndex = 80946;

	struct alignas(8) GIANJHMJPGO__BeginEnemyTurnAsync_d__9
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::IMPIEEHBDPL* _services_5__2; // 0x38
		::LMOMCJICPKP* component; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIANJHMJPGO__BEGINENEMYTURNASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GIANJHMJPGO__BEGINENEMYTURNASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
