#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class LDPDMIJLMNH;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LDPDMIJLMNH___COMPUTEASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1FEA0)
#define LDPDMIJLMNH___COMPUTEASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LDPDMIJLMNH___ComputeAsync_d__5_TypeDefinitionIndex = 86145;

	struct alignas(8) LDPDMIJLMNH___ComputeAsync_d__5
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::LDPDMIJLMNH* __4__this; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Int32 diceItemID; // 0x48
		::System::Int32 requestSerial; // 0x4C
		::System::Int32 __1__state; // 0x50
		::System::Int32 boardItemID; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPDMIJLMNH___COMPUTEASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LDPDMIJLMNH___COMPUTEASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
