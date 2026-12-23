#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OABONKPCGKA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NCDCKLHLECC__APPLYDAMAGEASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27F40)
#define NCDCKLHLECC__APPLYDAMAGEASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NCDCKLHLECC__ApplyDamageAsync_d__2_TypeDefinitionIndex = 80973;

	struct alignas(8) NCDCKLHLECC__ApplyDamageAsync_d__2
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::OABONKPCGKA* component; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Int32 damage; // 0x4C
		::System::Int32 _actualDamage_5__2; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDCKLHLECC__APPLYDAMAGEASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NCDCKLHLECC__APPLYDAMAGEASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
