#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OABONKPCGKA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NCDCKLHLECC__TRIGGERMIRACLEASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27FA0)
#define NCDCKLHLECC__TRIGGERMIRACLEASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NCDCKLHLECC__TriggerMiracleAsync_d__1_TypeDefinitionIndex = 80979;

	struct alignas(8) NCDCKLHLECC__TriggerMiracleAsync_d__1
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::OABONKPCGKA* component; // 0x38
		::System::UInt32 miracleID; // 0x40
		::System::Int32 __1__state; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDCKLHLECC__TRIGGERMIRACLEASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NCDCKLHLECC__TRIGGERMIRACLEASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
