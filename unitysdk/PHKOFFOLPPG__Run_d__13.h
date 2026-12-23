#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
class DEIPGFGBEMG;
class PHKOFFOLPPG;
class PHKOFFOLPPG_HJENLBPBCGH;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PHKOFFOLPPG__RUN_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF11E0)
#define PHKOFFOLPPG__RUN_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int PHKOFFOLPPG__Run_d__13_TypeDefinitionIndex = 46027;

	struct alignas(8) PHKOFFOLPPG__Run_d__13
	{
		::System::Threading::CancellationTokenRegistration _cancellationRegistration_5__3; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x40
		::PHKOFFOLPPG* __4__this; // 0x50
		::PHKOFFOLPPG_HJENLBPBCGH* _activeStageStep_5__2; // 0x58
		::System::Object* owner; // 0x60
		::DEIPGFGBEMG* stageStep; // 0x68
		::System::Int32 __1__state; // 0x70
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKOFFOLPPG__RUN_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PHKOFFOLPPG__RUN_D__13_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
