#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class GOOHEACGPEE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GOOHEACGPEE___TRYFINISHBATTLEASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BF10)
#define GOOHEACGPEE___TRYFINISHBATTLEASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GOOHEACGPEE___TryFinishBattleAsync_d__12_TypeDefinitionIndex = 81069;

	struct alignas(8) GOOHEACGPEE___TryFinishBattleAsync_d__12
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::GOOHEACGPEE* __4__this; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Boolean publishDefeated; // 0x48
		::System::Byte _padding1[0x3];
		::System::Int32 _defeatedCharacterRuntimeID_5__2; // 0x4C
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE___TRYFINISHBATTLEASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GOOHEACGPEE___TRYFINISHBATTLEASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
