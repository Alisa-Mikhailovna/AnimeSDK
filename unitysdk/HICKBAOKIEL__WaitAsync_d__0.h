#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HICKBAOKIEL__WAITASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307DE10)
#define HICKBAOKIEL__WAITASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int HICKBAOKIEL__WaitAsync_d__0_TypeDefinitionIndex = 86379;

	struct alignas(8) HICKBAOKIEL__WaitAsync_d__0
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::System::Threading::CancellationTokenRegistration __7__wrap1; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x40
		::System::Action_1<::System::Action*>* beginPresentation; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HICKBAOKIEL__WAITASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HICKBAOKIEL__WAITASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
