#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DEHDEDHEMMF;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define DEHDEDHEMMF___REFRESHBOTHCOREASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x109370)
#define DEHDEDHEMMF___REFRESHBOTHCOREASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DEHDEDHEMMF___RefreshBothCoreAsync_d__5_TypeDefinitionIndex = 86200;

	struct alignas(8) DEHDEDHEMMF___RefreshBothCoreAsync_d__5
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::String* traceSource; // 0x20
		::System::Threading::CancellationTokenSource* _previewEpoch_5__2; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::DEHDEDHEMMF* __4__this; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF___REFRESHBOTHCOREASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF___REFRESHBOTHCOREASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
