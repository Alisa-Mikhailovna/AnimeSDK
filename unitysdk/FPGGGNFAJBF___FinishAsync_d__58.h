#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class FPGGGNFAJBF;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FPGGGNFAJBF___FINISHASYNC_D__58_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3076220)
#define FPGGGNFAJBF___FINISHASYNC_D__58_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int FPGGGNFAJBF___FinishAsync_d__58_TypeDefinitionIndex = 86641;

	struct alignas(8) FPGGGNFAJBF___FinishAsync_d__58
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::FPGGGNFAJBF* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Object* __8__1; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Boolean restart; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF___FINISHASYNC_D__58_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF___FINISHASYNC_D__58_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
