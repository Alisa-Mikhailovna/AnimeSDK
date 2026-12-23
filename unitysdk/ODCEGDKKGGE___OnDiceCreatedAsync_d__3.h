#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class EKKDAEDEPEJ;
class ODCEGDKKGGE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ODCEGDKKGGE___ONDICECREATEDASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2DCC0)
#define ODCEGDKKGGE___ONDICECREATEDASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ODCEGDKKGGE___OnDiceCreatedAsync_d__3_TypeDefinitionIndex = 86174;

	struct alignas(8) ODCEGDKKGGE___OnDiceCreatedAsync_d__3
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::ODCEGDKKGGE* __4__this; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::EKKDAEDEPEJ* eventData; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEGDKKGGE___ONDICECREATEDASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ODCEGDKKGGE___ONDICECREATEDASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
