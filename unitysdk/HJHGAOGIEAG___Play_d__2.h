#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class HJHGAOGIEAG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HJHGAOGIEAG___PLAY_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307DEE0)
#define HJHGAOGIEAG___PLAY_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int HJHGAOGIEAG___Play_d__2_TypeDefinitionIndex = 51707;

	struct alignas(8) HJHGAOGIEAG___Play_d__2
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::HJHGAOGIEAG* __4__this; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGAOGIEAG___PLAY_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HJHGAOGIEAG___PLAY_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
