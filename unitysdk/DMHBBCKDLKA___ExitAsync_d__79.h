#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class DMHBBCKDLKA;
class MPAJNPPLKMP;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___EXITASYNC_D__79_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E20)
#define DMHBBCKDLKA___EXITASYNC_D__79_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___ExitAsync_d__79_TypeDefinitionIndex = 87751;

	struct alignas(8) DMHBBCKDLKA___ExitAsync_d__79
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::String* gameTransNo; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x28
		::MPAJNPPLKMP* statistics; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding0[0x10];
		::DMHBBCKDLKA* __4__this; // 0x58
		::System::UInt32 generation; // 0x60
		::System::Int32 __1__state; // 0x64
		::System::Boolean isInfinity; // 0x68
		::System::Byte _padding1[0x3];
		::System::UInt32 levelID; // 0x6C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___EXITASYNC_D__79_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___EXITASYNC_D__79_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
