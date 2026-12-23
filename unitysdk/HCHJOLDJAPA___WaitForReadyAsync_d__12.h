#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HCHJOLDJAPA;
class HNLDEPMOCKE;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HCHJOLDJAPA___WAITFORREADYASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307CFB0)
#define HCHJOLDJAPA___WAITFORREADYASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int HCHJOLDJAPA___WaitForReadyAsync_d__12_TypeDefinitionIndex = 87788;

	struct alignas(8) HCHJOLDJAPA___WaitForReadyAsync_d__12
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::HNLDEPMOCKE* _context_5__2; // 0x30
		::System::Object* __u__3; // 0x38
		::System::Byte _padding1[0x8];
		::System::Object* __u__2; // 0x48
		::System::Byte _padding2[0x8];
		::HCHJOLDJAPA* __4__this; // 0x58
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x60
		::System::Int32 __1__state; // 0x70
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHJOLDJAPA___WAITFORREADYASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HCHJOLDJAPA___WAITFORREADYASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
