#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DBKLEFHJCBL;
class ODCEGDKKGGE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ODCEGDKKGGE___ONCONSUMEDASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2DCB0)
#define ODCEGDKKGGE___ONCONSUMEDASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ODCEGDKKGGE___OnConsumedAsync_d__6_TypeDefinitionIndex = 86173;

	struct alignas(8) ODCEGDKKGGE___OnConsumedAsync_d__6
	{
		::DBKLEFHJCBL* eventData; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::ODCEGDKKGGE* __4__this; // 0x38
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEGDKKGGE___ONCONSUMEDASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ODCEGDKKGGE___ONCONSUMEDASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
