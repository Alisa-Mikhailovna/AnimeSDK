#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class JPJLBAEHNAM;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { template <typename T> class Func_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JPJLBAEHNAM___PLAYAFTERASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x192B0)
#define JPJLBAEHNAM___PLAYAFTERASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int JPJLBAEHNAM___PlayAfterAsync_d__3_TypeDefinitionIndex = 86328;

	struct alignas(8) JPJLBAEHNAM___PlayAfterAsync_d__3
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::JPJLBAEHNAM* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Func_1<::Cysharp::Threading::Tasks::UniTask>* playEntry; // 0x38
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* completion; // 0x40
		::Cysharp::Threading::Tasks::UniTask previous; // 0x48
		::System::Int32 generation; // 0x58
		::System::Int32 __1__state; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJLBAEHNAM___PLAYAFTERASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JPJLBAEHNAM___PLAYAFTERASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
