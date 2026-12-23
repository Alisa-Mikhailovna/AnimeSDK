#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace Entitas { class IContext; }
namespace RPG { template <typename T> class PoolList_1; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JJOBOPGHEIC___RESETCONTAINERPERTURNSTATEASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17380)
#define JJOBOPGHEIC___RESETCONTAINERPERTURNSTATEASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int JJOBOPGHEIC___ResetContainerPerTurnStateAsync_d__12_TypeDefinitionIndex = 81061;

	struct alignas(8) JJOBOPGHEIC___ResetContainerPerTurnStateAsync_d__12
	{
		::OKIBCDEFAAM* container; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Entitas::IContext* ownerContext; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::RPG::PoolList_1<::System::Int32>* _boards_5__2; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC___RESETCONTAINERPERTURNSTATEASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JJOBOPGHEIC___RESETCONTAINERPERTURNSTATEASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
