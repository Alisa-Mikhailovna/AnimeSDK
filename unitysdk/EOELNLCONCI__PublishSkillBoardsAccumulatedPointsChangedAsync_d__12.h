#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FDEMIEJIALL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EOELNLCONCI__PUBLISHSKILLBOARDSACCUMULATEDPOINTSCHANGEDASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070F40)
#define EOELNLCONCI__PUBLISHSKILLBOARDSACCUMULATEDPOINTSCHANGEDASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EOELNLCONCI__PublishSkillBoardsAccumulatedPointsChangedAsync_d__12_TypeDefinitionIndex = 80992;

	struct alignas(8) EOELNLCONCI__PublishSkillBoardsAccumulatedPointsChangedAsync_d__12
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::FDEMIEJIALL* boardComponent; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOELNLCONCI__PUBLISHSKILLBOARDSACCUMULATEDPOINTSCHANGEDASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EOELNLCONCI__PUBLISHSKILLBOARDSACCUMULATEDPOINTSCHANGEDASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
