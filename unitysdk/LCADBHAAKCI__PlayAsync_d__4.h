#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMMDNDJIFNH;
class LCADBHAAKCI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LCADBHAAKCI__PLAYASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F1C0)
#define LCADBHAAKCI__PLAYASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LCADBHAAKCI__PlayAsync_d__4_TypeDefinitionIndex = 86336;

	struct alignas(8) LCADBHAAKCI__PlayAsync_d__4
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::BMMDNDJIFNH* action; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::LCADBHAAKCI* __4__this; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCADBHAAKCI__PLAYASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LCADBHAAKCI__PLAYASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
