#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
class OGOFAMDCBOC;
class OGOFAMDCBOC_POFJODFKDAO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OGOFAMDCBOC___RUNNEXTASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2E8E0)
#define OGOFAMDCBOC___RUNNEXTASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int OGOFAMDCBOC___RunNextAsync_d__4_TypeDefinitionIndex = 80927;

	struct alignas(8) OGOFAMDCBOC___RunNextAsync_d__4
	{
		::OGOFAMDCBOC* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::OGOFAMDCBOC_POFJODFKDAO* queue; // 0x28
		::System::Int32 __1__state; // 0x30
		::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter __u__1; // 0x34
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOFAMDCBOC___RUNNEXTASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OGOFAMDCBOC___RUNNEXTASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
