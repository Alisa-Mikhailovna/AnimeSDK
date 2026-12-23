#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class CHMDMFJNNGN;
class CHMDMFJNNGN_GHCALEEJGAD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CHMDMFJNNGN___STARTPLAYASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF92A0)
#define CHMDMFJNNGN___STARTPLAYASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CHMDMFJNNGN___StartPlayAsync_d__6_TypeDefinitionIndex = 86315;

	struct alignas(8) CHMDMFJNNGN___StartPlayAsync_d__6
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::CHMDMFJNNGN* __4__this; // 0x20
		::Cysharp::Threading::Tasks::UniTask previousRoot; // 0x28
		::Cysharp::Threading::Tasks::UniTask previousSlot; // 0x38
		::CHMDMFJNNGN_GHCALEEJGAD* request; // 0x48
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x50
		::System::Int32 _length_5__2; // 0x60
		::System::Int32 _duration_5__3; // 0x64
		::System::Int32 __1__state; // 0x68
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMDMFJNNGN___STARTPLAYASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CHMDMFJNNGN___STARTPLAYASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
