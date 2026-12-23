#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HBEGPBBCBDL;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ILLGJKLMADF__ADDBUFFASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E20)
#define ILLGJKLMADF__ADDBUFFASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ILLGJKLMADF__AddBuffAsync_d__9_TypeDefinitionIndex = 80959;

	struct alignas(8) ILLGJKLMADF__AddBuffAsync_d__9
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::HBEGPBBCBDL* component; // 0x40
		::System::UInt32 buffConfigID; // 0x48
		::System::Int32 __1__state; // 0x4C
		::System::Int32 amount; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLGJKLMADF__ADDBUFFASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ILLGJKLMADF__ADDBUFFASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
