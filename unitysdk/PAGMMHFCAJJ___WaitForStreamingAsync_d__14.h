#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class PAGMMHFCAJJ;
namespace RPG::Client { class Stage; }
namespace System { class Action; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PAGMMHFCAJJ___WAITFORSTREAMINGASYNC_D__14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30C10)
#define PAGMMHFCAJJ___WAITFORSTREAMINGASYNC_D__14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int PAGMMHFCAJJ___WaitForStreamingAsync_d__14_TypeDefinitionIndex = 87795;

	struct alignas(8) PAGMMHFCAJJ___WaitForStreamingAsync_d__14
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::PAGMMHFCAJJ* __4__this; // 0x20
		::System::Object* __8__1; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x38
		::System::Byte _padding0[0x10];
		::RPG::Client::Stage* _stage_5__2; // 0x50
		::System::Action* _onStreamingFinished_5__3; // 0x58
		::System::Int32 __1__state; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ___WAITFORSTREAMINGASYNC_D__14_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ___WAITFORSTREAMINGASYNC_D__14_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
