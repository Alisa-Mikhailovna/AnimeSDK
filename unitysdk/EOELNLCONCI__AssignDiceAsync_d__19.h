#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FDEMIEJIALL;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EOELNLCONCI__ASSIGNDICEASYNC_D__19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070F20)
#define EOELNLCONCI__ASSIGNDICEASYNC_D__19_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EOELNLCONCI__AssignDiceAsync_d__19_TypeDefinitionIndex = 80990;

	struct alignas(8) EOELNLCONCI__AssignDiceAsync_d__19
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::OKIBCDEFAAM* _board_5__2; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::OKIBCDEFAAM* dice; // 0x30
		::IMPIEEHBDPL* _services_5__4; // 0x38
		::FDEMIEJIALL* boardComponent; // 0x40
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x48
		::System::Int32 _assignedDiceValue_5__3; // 0x58
		::System::Int32 __1__state; // 0x5C
		::System::Int32 _characterRuntimeID_5__5; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOELNLCONCI__ASSIGNDICEASYNC_D__19_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EOELNLCONCI__ASSIGNDICEASYNC_D__19_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
