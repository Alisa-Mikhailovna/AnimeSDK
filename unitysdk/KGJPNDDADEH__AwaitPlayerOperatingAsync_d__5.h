#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
class KGJPNDDADEH;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KGJPNDDADEH__AWAITPLAYEROPERATINGASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1B530)
#define KGJPNDDADEH__AWAITPLAYEROPERATINGASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KGJPNDDADEH__AwaitPlayerOperatingAsync_d__5_TypeDefinitionIndex = 81072;

	struct alignas(8) KGJPNDDADEH__AwaitPlayerOperatingAsync_d__5
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Threading::CancellationTokenRegistration __7__wrap2; // 0x20
		::System::Object* __u__1; // 0x38
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::System::Threading::CancellationTokenRegistration __7__wrap1; // 0x50
		::KGJPNDDADEH* __4__this; // 0x68
		::System::Int32 __1__state; // 0x70
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH__AWAITPLAYEROPERATINGASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KGJPNDDADEH__AWAITPLAYEROPERATINGASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
