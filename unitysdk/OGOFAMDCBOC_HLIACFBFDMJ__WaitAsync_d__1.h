#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToMainThreadAwaitable_Awaiter.h"
class OGOFAMDCBOC_HLIACFBFDMJ;
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OGOFAMDCBOC_HLIACFBFDMJ__WAITASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2E8F0)
#define OGOFAMDCBOC_HLIACFBFDMJ__WAITASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int OGOFAMDCBOC_HLIACFBFDMJ__WaitAsync_d__1_TypeDefinitionIndex = 80925;

	struct alignas(8) OGOFAMDCBOC_HLIACFBFDMJ__WaitAsync_d__1
	{
		::System::IDisposable* _lockHandle_5__2; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::IDisposable*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable_Awaiter __u__2; // 0x30
		::OGOFAMDCBOC_HLIACFBFDMJ* __4__this; // 0x40
		::System::Object* __u__1; // 0x48
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_HLIACFBFDMJ__WAITASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_HLIACFBFDMJ__WAITASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
