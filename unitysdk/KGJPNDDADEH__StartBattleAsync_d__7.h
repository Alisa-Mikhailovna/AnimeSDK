#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KGJPNDDADEH;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define KGJPNDDADEH__STARTBATTLEASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1B540)
#define KGJPNDDADEH__STARTBATTLEASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KGJPNDDADEH__StartBattleAsync_d__7_TypeDefinitionIndex = 81073;

	struct alignas(8) KGJPNDDADEH__StartBattleAsync_d__7
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::KGJPNDDADEH* __4__this; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Threading::CancellationTokenSource* _flowCancellation_5__2; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH__STARTBATTLEASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KGJPNDDADEH__STARTBATTLEASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
