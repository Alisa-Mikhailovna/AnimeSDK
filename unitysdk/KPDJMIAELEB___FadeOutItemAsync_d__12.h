#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class KPDJMIAELEB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KPDJMIAELEB___FADEOUTITEMASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E370)
#define KPDJMIAELEB___FADEOUTITEMASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KPDJMIAELEB___FadeOutItemAsync_d__12_TypeDefinitionIndex = 86332;

	struct alignas(8) KPDJMIAELEB___FadeOutItemAsync_d__12
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::KPDJMIAELEB* __4__this; // 0x30
		::System::Int32 generation; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Int32 itemID; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDJMIAELEB___FADEOUTITEMASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KPDJMIAELEB___FADEOUTITEMASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
