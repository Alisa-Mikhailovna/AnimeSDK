#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KGJPNDDADEH;
class LMOMCJICPKP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KGJPNDDADEH___STARTPLAYERTURNASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1B580)
#define KGJPNDDADEH___STARTPLAYERTURNASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KGJPNDDADEH___StartPlayerTurnAsync_d__12_TypeDefinitionIndex = 81077;

	struct alignas(8) KGJPNDDADEH___StartPlayerTurnAsync_d__12
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::KGJPNDDADEH* __4__this; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::LMOMCJICPKP* battle; // 0x40
		::System::Boolean isRoundStart; // 0x48
		::System::Byte _padding0[0x3];
		::System::Int32 __1__state; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH___STARTPLAYERTURNASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KGJPNDDADEH___STARTPLAYERTURNASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
