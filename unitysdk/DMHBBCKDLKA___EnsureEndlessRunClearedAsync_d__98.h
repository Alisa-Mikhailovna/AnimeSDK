#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/DMHBBCKDLKA_FlowState.h"
class DMHBBCKDLKA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___ENSUREENDLESSRUNCLEAREDASYNC_D__98_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E00)
#define DMHBBCKDLKA___ENSUREENDLESSRUNCLEAREDASYNC_D__98_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___EnsureEndlessRunClearedAsync_d__98_TypeDefinitionIndex = 87749;

	struct alignas(8) DMHBBCKDLKA___EnsureEndlessRunClearedAsync_d__98
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::System::Object* __u__2; // 0x20
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::DMHBBCKDLKA* __4__this; // 0x50
		::System::UInt32 _holeID_5__2; // 0x58
		::System::UInt32 levelID; // 0x5C
		::System::UInt32 _currentWave_5__3; // 0x60
		::System::Int32 __1__state; // 0x64
		::System::UInt32 generation; // 0x68
		::DMHBBCKDLKA_FlowState expectedState; // 0x6C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___ENSUREENDLESSRUNCLEAREDASYNC_D__98_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___ENSUREENDLESSRUNCLEAREDASYNC_D__98_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
