#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DFPAHODEOOP;
class EABAPFGLCCP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DFPAHODEOOP__PLAYDAMAGEASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10C7A0)
#define DFPAHODEOOP__PLAYDAMAGEASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DFPAHODEOOP__PlayDamageAsync_d__2_TypeDefinitionIndex = 86205;

	struct alignas(8) DFPAHODEOOP__PlayDamageAsync_d__2
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::EABAPFGLCCP* damage; // 0x38
		::DFPAHODEOOP* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPAHODEOOP__PLAYDAMAGEASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DFPAHODEOOP__PLAYDAMAGEASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
