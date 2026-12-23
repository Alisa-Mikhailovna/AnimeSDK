#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IIDIKGHIBCN;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IIDIKGHIBCN___CONFIRMEXITASYNC_D__57_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10D20)
#define IIDIKGHIBCN___CONFIRMEXITASYNC_D__57_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int IIDIKGHIBCN___ConfirmExitAsync_d__57_TypeDefinitionIndex = 88105;

	struct alignas(8) IIDIKGHIBCN___ConfirmExitAsync_d__57
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::Object* __u__2; // 0x20
		::System::Byte _padding1[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Threading::CancellationToken _cancellationToken_5__2; // 0x40
		::IIDIKGHIBCN* __4__this; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___CONFIRMEXITASYNC_D__57_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___CONFIRMEXITASYNC_D__57_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
