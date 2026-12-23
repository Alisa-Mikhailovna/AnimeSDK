#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class GOOHEACGPEE;
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GOOHEACGPEE___RESOLVESINGLEHITASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BF00)
#define GOOHEACGPEE___RESOLVESINGLEHITASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GOOHEACGPEE___ResolveSingleHitAsync_d__8_TypeDefinitionIndex = 81068;

	struct alignas(8) GOOHEACGPEE___ResolveSingleHitAsync_d__8
	{
		::OKIBCDEFAAM* hit; // 0x10
		::GOOHEACGPEE* __4__this; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::Int32 _skillHitRuntimeID_5__2; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE___RESOLVESINGLEHITASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GOOHEACGPEE___RESOLVESINGLEHITASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
