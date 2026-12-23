#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
class KJPCJOLABDP_CDJFIBCLILJ;
class OOPJJKPGIGF;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KJPCJOLABDP_CDJFIBCLILJ___LOADASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1C800)
#define KJPCJOLABDP_CDJFIBCLILJ___LOADASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KJPCJOLABDP_CDJFIBCLILJ___LoadAsync_d__12_TypeDefinitionIndex = 52127;

	struct alignas(8) KJPCJOLABDP_CDJFIBCLILJ___LoadAsync_d__12
	{
		::KJPCJOLABDP_CDJFIBCLILJ* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x10];
		::OOPJJKPGIGF* _requestSession_5__2; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_CDJFIBCLILJ___LOADASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KJPCJOLABDP_CDJFIBCLILJ___LOADASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
