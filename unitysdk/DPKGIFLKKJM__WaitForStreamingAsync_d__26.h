#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
class DPKGIFLKKJM;
namespace RPG::Client { class Stage; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DPKGIFLKKJM__WAITFORSTREAMINGASYNC_D__26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2470AC0)
#define DPKGIFLKKJM__WAITFORSTREAMINGASYNC_D__26_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DPKGIFLKKJM__WaitForStreamingAsync_d__26_TypeDefinitionIndex = 82541;

	struct alignas(8) DPKGIFLKKJM__WaitForStreamingAsync_d__26
	{
		::RPG::Client::Stage* _stage_5__2; // 0x10
		::DPKGIFLKKJM* __4__this; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x30
		::System::Byte _padding0[0x10];
		::System::Object* __8__1; // 0x48
		::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter __u__2; // 0x50
		::System::Int32 __1__state; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM__WAITFORSTREAMINGASYNC_D__26_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DPKGIFLKKJM__WAITFORSTREAMINGASYNC_D__26_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
