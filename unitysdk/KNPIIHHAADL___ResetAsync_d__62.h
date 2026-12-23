#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class KNPIIHHAADL;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KNPIIHHAADL___RESETASYNC_D__62_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D880)
#define KNPIIHHAADL___RESETASYNC_D__62_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KNPIIHHAADL___ResetAsync_d__62_TypeDefinitionIndex = 86657;

	struct alignas(8) KNPIIHHAADL___ResetAsync_d__62
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::KNPIIHHAADL* __4__this; // 0x30
		::System::Object* __8__1; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL___RESETASYNC_D__62_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KNPIIHHAADL___RESETASYNC_D__62_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
