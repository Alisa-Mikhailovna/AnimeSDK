#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMDAMDMLEJD;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMDAMDMLEJD__RUNNEXTREWARDORPROGRESSASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27950)
#define BMDAMDMLEJD__RUNNEXTREWARDORPROGRESSASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BMDAMDMLEJD__RunNextRewardOrProgressAsync_d__3_TypeDefinitionIndex = 86049;

	struct alignas(8) BMDAMDMLEJD__RunNextRewardOrProgressAsync_d__3
	{
		::BMDAMDMLEJD* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Object* __u__2; // 0x40
		::System::Byte _padding1[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD__RUNNEXTREWARDORPROGRESSASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD__RUNNEXTREWARDORPROGRESSASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
