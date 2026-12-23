#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class CAIHLOPFFLD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CAIHLOPFFLD___PLAYBOSSCAMERAASYNC_D__81_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF0120)
#define CAIHLOPFFLD___PLAYBOSSCAMERAASYNC_D__81_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CAIHLOPFFLD___PlayBossCameraAsync_d__81_TypeDefinitionIndex = 82728;

	struct alignas(8) CAIHLOPFFLD___PlayBossCameraAsync_d__81
	{
		::CAIHLOPFFLD* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Int32 generation; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD___PLAYBOSSCAMERAASYNC_D__81_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CAIHLOPFFLD___PLAYBOSSCAMERAASYNC_D__81_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
