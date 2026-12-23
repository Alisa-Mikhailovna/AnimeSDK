#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class OEJIBCBFEGD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OEJIBCBFEGD___EXECUTEBEHAVIOR_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF0E70)
#define OEJIBCBFEGD___EXECUTEBEHAVIOR_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int OEJIBCBFEGD___ExecuteBehavior_d__2_TypeDefinitionIndex = 46060;

	struct alignas(8) OEJIBCBFEGD___ExecuteBehavior_d__2
	{
		::OEJIBCBFEGD* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEJIBCBFEGD___EXECUTEBEHAVIOR_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OEJIBCBFEGD___EXECUTEBEHAVIOR_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
