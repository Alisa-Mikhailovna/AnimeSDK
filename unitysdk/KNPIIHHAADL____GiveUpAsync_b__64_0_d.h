#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KNPIIHHAADL;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KNPIIHHAADL____GIVEUPASYNC_B__64_0_D_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D850)
#define KNPIIHHAADL____GIVEUPASYNC_B__64_0_D_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KNPIIHHAADL____GiveUpAsync_b__64_0_d_TypeDefinitionIndex = 86647;

	struct alignas(8) KNPIIHHAADL____GiveUpAsync_b__64_0_d
	{
		::KNPIIHHAADL* __4__this; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::System::Object* __u__2; // 0x48
		::System::Byte _padding2[0x8];
		::System::Int32 __1__state; // 0x58
		::System::UInt32 _fromHP_5__2; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL____GIVEUPASYNC_B__64_0_D_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KNPIIHHAADL____GIVEUPASYNC_B__64_0_D_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
