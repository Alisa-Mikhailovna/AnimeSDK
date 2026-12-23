#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAFPDALDHA__EXECUTEACTIONASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3071F60)
#define AMAFPDALDHA__EXECUTEACTIONASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int AMAFPDALDHA__ExecuteActionAsync_d__3_TypeDefinitionIndex = 80940;

	struct alignas(8) AMAFPDALDHA__ExecuteActionAsync_d__3
	{
		::AMAFPDALDHA* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::OKIBCDEFAAM* actionEntity; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAFPDALDHA__EXECUTEACTIONASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAFPDALDHA__EXECUTEACTIONASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
