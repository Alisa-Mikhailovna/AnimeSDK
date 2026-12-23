#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KNPIIHHAADL___C__DISPLAYCLASS62_0____RESETASYNC_B__0_D_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D860)
#define KNPIIHHAADL___C__DISPLAYCLASS62_0____RESETASYNC_B__0_D_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KNPIIHHAADL___c__DisplayClass62_0____ResetAsync_b__0_d_TypeDefinitionIndex = 86652;

	struct alignas(8) KNPIIHHAADL___c__DisplayClass62_0____ResetAsync_b__0_d
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::Object* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL___C__DISPLAYCLASS62_0____RESETASYNC_B__0_D_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KNPIIHHAADL___C__DISPLAYCLASS62_0____RESETASYNC_B__0_D_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
