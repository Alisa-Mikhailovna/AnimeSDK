#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace Entitas { class IContext; }
namespace RPG { template <typename T> class PoolList_1; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JJOBOPGHEIC___RESETCONTAINERSPERTURNSTATEASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17390)
#define JJOBOPGHEIC___RESETCONTAINERSPERTURNSTATEASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int JJOBOPGHEIC___ResetContainersPerTurnStateAsync_d__4_TypeDefinitionIndex = 81062;

	struct alignas(8) JJOBOPGHEIC___ResetContainersPerTurnStateAsync_d__4
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::RPG::PoolList_1<::System::Int32>* containers; // 0x20
		::Entitas::IContext* ownerContext; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Int32 _containerIndex_5__2; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC___RESETCONTAINERSPERTURNSTATEASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JJOBOPGHEIC___RESETCONTAINERSPERTURNSTATEASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
