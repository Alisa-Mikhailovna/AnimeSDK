#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/FEHNKOKLIEA.h"
class CAIHLOPFFLD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CAIHLOPFFLD___TRYCONSUMESTARTGAMEREQUESTASYNC_D__79_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF0130)
#define CAIHLOPFFLD___TRYCONSUMESTARTGAMEREQUESTASYNC_D__79_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CAIHLOPFFLD___TryConsumeStartGameRequestAsync_d__79_TypeDefinitionIndex = 82729;

	struct alignas(8) CAIHLOPFFLD___TryConsumeStartGameRequestAsync_d__79
	{
		::CAIHLOPFFLD* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Int32 _generation_5__2; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Boolean _playBossCamera_5__3; // 0x40
		::System::Byte _padding0[0x3];
		::FEHNKOKLIEA _entryCameraPause_5__4; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD___TRYCONSUMESTARTGAMEREQUESTASYNC_D__79_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CAIHLOPFFLD___TRYCONSUMESTARTGAMEREQUESTASYNC_D__79_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
