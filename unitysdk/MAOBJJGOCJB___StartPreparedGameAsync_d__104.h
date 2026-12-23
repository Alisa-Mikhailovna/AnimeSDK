#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class MAOBJJGOCJB;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MAOBJJGOCJB___STARTPREPAREDGAMEASYNC_D__104_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x23D90)
#define MAOBJJGOCJB___STARTPREPAREDGAMEASYNC_D__104_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MAOBJJGOCJB___StartPreparedGameAsync_d__104_TypeDefinitionIndex = 87766;

	struct alignas(8) MAOBJJGOCJB___StartPreparedGameAsync_d__104
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::MAOBJJGOCJB* __4__this; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x10];
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB___STARTPREPAREDGAMEASYNC_D__104_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MAOBJJGOCJB___STARTPREPAREDGAMEASYNC_D__104_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
