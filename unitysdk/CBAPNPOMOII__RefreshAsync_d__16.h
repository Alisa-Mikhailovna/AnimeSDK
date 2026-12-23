#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class CBAPNPOMOII;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CBAPNPOMOII__REFRESHASYNC_D__16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF1910)
#define CBAPNPOMOII__REFRESHASYNC_D__16_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CBAPNPOMOII__RefreshAsync_d__16_TypeDefinitionIndex = 87819;

	struct alignas(8) CBAPNPOMOII__RefreshAsync_d__16
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::CBAPNPOMOII* __4__this; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAPNPOMOII__REFRESHASYNC_D__16_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CBAPNPOMOII__REFRESHASYNC_D__16_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
