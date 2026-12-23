#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KGJPNDDADEH;
class LMOMCJICPKP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KGJPNDDADEH___RUNBATTLEASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1B560)
#define KGJPNDDADEH___RUNBATTLEASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KGJPNDDADEH___RunBattleAsync_d__10_TypeDefinitionIndex = 81075;

	struct alignas(8) KGJPNDDADEH___RunBattleAsync_d__10
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::System::Threading::CancellationToken flowToken; // 0x30
		::LMOMCJICPKP* battle; // 0x38
		::KGJPNDDADEH* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH___RUNBATTLEASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KGJPNDDADEH___RUNBATTLEASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
