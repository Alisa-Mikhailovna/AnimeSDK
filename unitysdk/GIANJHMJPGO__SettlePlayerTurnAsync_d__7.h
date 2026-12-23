#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IMPIEEHBDPL;
class LMOMCJICPKP;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GIANJHMJPGO__SETTLEPLAYERTURNASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307AF00)
#define GIANJHMJPGO__SETTLEPLAYERTURNASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GIANJHMJPGO__SettlePlayerTurnAsync_d__7_TypeDefinitionIndex = 80953;

	struct alignas(8) GIANJHMJPGO__SettlePlayerTurnAsync_d__7
	{
		::LMOMCJICPKP* component; // 0x10
		::System::Object* __u__2; // 0x18
		::System::Byte _padding0[0x10];
		::IMPIEEHBDPL* _services_5__2; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x48
		::System::Threading::CancellationToken cancellationToken; // 0x58
		::System::Int32 __1__state; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIANJHMJPGO__SETTLEPLAYERTURNASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GIANJHMJPGO__SETTLEPLAYERTURNASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
