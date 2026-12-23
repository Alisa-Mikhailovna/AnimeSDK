#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class KPDJMIAELEB;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KPDJMIAELEB___FADEOUTBATCHASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E360)
#define KPDJMIAELEB___FADEOUTBATCHASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KPDJMIAELEB___FadeOutBatchAsync_d__11_TypeDefinitionIndex = 86331;

	struct alignas(8) KPDJMIAELEB___FadeOutBatchAsync_d__11
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::KPDJMIAELEB* __4__this; // 0x30
		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* itemIDs; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Int32 generation; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDJMIAELEB___FADEOUTBATCHASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KPDJMIAELEB___FADEOUTBATCHASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
