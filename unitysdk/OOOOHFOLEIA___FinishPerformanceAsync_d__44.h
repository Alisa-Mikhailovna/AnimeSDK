#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class OOOOHFOLEIA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OOOOHFOLEIA___FINISHPERFORMANCEASYNC_D__44_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30720)
#define OOOOHFOLEIA___FINISHPERFORMANCEASYNC_D__44_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int OOOOHFOLEIA___FinishPerformanceAsync_d__44_TypeDefinitionIndex = 87810;

	struct alignas(8) OOOOHFOLEIA___FinishPerformanceAsync_d__44
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::OOOOHFOLEIA* __4__this; // 0x38
		::System::UInt32 groupID; // 0x40
		::System::Int32 __1__state; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOOHFOLEIA___FINISHPERFORMANCEASYNC_D__44_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OOOOHFOLEIA___FINISHPERFORMANCEASYNC_D__44_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
