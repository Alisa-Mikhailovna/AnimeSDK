#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class EFONKDJNBGA;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LMEHBDDOPDA__DECAYSTACKASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x22210)
#define LMEHBDDOPDA__DECAYSTACKASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LMEHBDDOPDA__DecayStackAsync_d__1_TypeDefinitionIndex = 80957;

	struct alignas(8) LMEHBDDOPDA__DecayStackAsync_d__1
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::EFONKDJNBGA* component; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::IMPIEEHBDPL* _services_5__3; // 0x40
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::OKIBCDEFAAM* _buff_5__2; // 0x50
		::System::Int32 _previous_5__4; // 0x58
		::System::Int32 _newStack_5__5; // 0x5C
		::System::Int32 _diceOwnerRuntimeID_5__8; // 0x60
		::System::Int32 __1__state; // 0x64
		::System::Int32 _capturedBuffRuntimeID_5__7; // 0x68
		::System::Int32 _characterRuntimeID_5__6; // 0x6C
		::System::Int32 stackDelta; // 0x70
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEHBDDOPDA__DECAYSTACKASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LMEHBDDOPDA__DECAYSTACKASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
