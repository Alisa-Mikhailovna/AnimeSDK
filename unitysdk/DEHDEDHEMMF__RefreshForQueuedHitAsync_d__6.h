#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DEHDEDHEMMF;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DEHDEDHEMMF__REFRESHFORQUEUEDHITASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x109330)
#define DEHDEDHEMMF__REFRESHFORQUEUEDHITASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DEHDEDHEMMF__RefreshForQueuedHitAsync_d__6_TypeDefinitionIndex = 86196;

	struct alignas(8) DEHDEDHEMMF__RefreshForQueuedHitAsync_d__6
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::DEHDEDHEMMF* __4__this; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::OKIBCDEFAAM* _hit_5__2; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Int32 skillHitRuntimeID; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF__REFRESHFORQUEUEDHITASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF__REFRESHFORQUEUEDHITASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
