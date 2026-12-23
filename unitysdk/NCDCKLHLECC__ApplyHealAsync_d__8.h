#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IMPIEEHBDPL;
class OABONKPCGKA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NCDCKLHLECC__APPLYHEALASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27F60)
#define NCDCKLHLECC__APPLYHEALASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NCDCKLHLECC__ApplyHealAsync_d__8_TypeDefinitionIndex = 80975;

	struct alignas(8) NCDCKLHLECC__ApplyHealAsync_d__8
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::IMPIEEHBDPL* _services_5__2; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::OABONKPCGKA* component; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x38
		::System::Byte _padding0[0x10];
		::System::Int32 __1__state; // 0x50
		::System::Int32 _delta_5__3; // 0x54
		::System::Int32 amount; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDCKLHLECC__APPLYHEALASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NCDCKLHLECC__APPLYHEALASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
