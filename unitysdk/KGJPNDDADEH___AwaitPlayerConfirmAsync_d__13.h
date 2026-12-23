#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
class KGJPNDDADEH;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KGJPNDDADEH___AWAITPLAYERCONFIRMASYNC_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1B550)
#define KGJPNDDADEH___AWAITPLAYERCONFIRMASYNC_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KGJPNDDADEH___AwaitPlayerConfirmAsync_d__13_TypeDefinitionIndex = 81074;

	struct alignas(8) KGJPNDDADEH___AwaitPlayerConfirmAsync_d__13
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Threading::CancellationTokenRegistration __7__wrap1; // 0x18
		::System::Object* __u__1; // 0x30
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x40
		::KGJPNDDADEH* __4__this; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH___AWAITPLAYERCONFIRMASYNC_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KGJPNDDADEH___AWAITPLAYERCONFIRMASYNC_D__13_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
