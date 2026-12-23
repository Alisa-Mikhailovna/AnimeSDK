#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class DEIPGFGBEMG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DCBGEFJPNEB___PLAYSTAGESTEP_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EEFA60)
#define DCBGEFJPNEB___PLAYSTAGESTEP_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DCBGEFJPNEB___PlayStageStep_d__4_TypeDefinitionIndex = 46066;

	struct alignas(8) DCBGEFJPNEB___PlayStageStep_d__4
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::DEIPGFGBEMG* stageStep; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBGEFJPNEB___PLAYSTAGESTEP_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DCBGEFJPNEB___PLAYSTAGESTEP_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
