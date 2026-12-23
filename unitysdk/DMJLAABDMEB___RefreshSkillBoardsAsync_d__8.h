#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Nullable_1.h"
class DMJLAABDMEB;
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMJLAABDMEB___REFRESHSKILLBOARDSASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10660F0)
#define DMJLAABDMEB___REFRESHSKILLBOARDSASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMJLAABDMEB___RefreshSkillBoardsAsync_d__8_TypeDefinitionIndex = 86184;

	struct alignas(8) DMJLAABDMEB___RefreshSkillBoardsAsync_d__8
	{
		::OKIBCDEFAAM* character; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::DMJLAABDMEB* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Nullable_1<::System::Int32> triggerBoardItemID; // 0x4C
		::System::Nullable_1<::System::Int32> assignedDiceBoardItemID; // 0x54
		::System::Boolean animateAccumulatedPoints; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJLAABDMEB___REFRESHSKILLBOARDSASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMJLAABDMEB___REFRESHSKILLBOARDSASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
