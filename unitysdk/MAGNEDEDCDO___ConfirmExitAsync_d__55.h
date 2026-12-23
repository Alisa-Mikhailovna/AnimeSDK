#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class MAGNEDEDCDO;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MAGNEDEDCDO___CONFIRMEXITASYNC_D__55_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x23C00)
#define MAGNEDEDCDO___CONFIRMEXITASYNC_D__55_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MAGNEDEDCDO___ConfirmExitAsync_d__55_TypeDefinitionIndex = 88089;

	struct alignas(8) MAGNEDEDCDO___ConfirmExitAsync_d__55
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Threading::CancellationToken _cancellationToken_5__2; // 0x20
		::MAGNEDEDCDO* __4__this; // 0x28
		::System::Object* __u__2; // 0x30
		::System::Byte _padding0[0x8];
		::System::Object* __u__1; // 0x40
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x50
		::System::UInt32 _levelID_5__3; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO___CONFIRMEXITASYNC_D__55_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MAGNEDEDCDO___CONFIRMEXITASYNC_D__55_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
