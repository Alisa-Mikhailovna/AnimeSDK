#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class PAGMMHFCAJJ;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PAGMMHFCAJJ___WAITFORREADYASYNC_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30C00)
#define PAGMMHFCAJJ___WAITFORREADYASYNC_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int PAGMMHFCAJJ___WaitForReadyAsync_d__13_TypeDefinitionIndex = 87794;

	struct alignas(8) PAGMMHFCAJJ___WaitForReadyAsync_d__13
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::PAGMMHFCAJJ* __4__this; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Object* __u__2; // 0x30
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ___WAITFORREADYASYNC_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ___WAITFORREADYASYNC_D__13_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
