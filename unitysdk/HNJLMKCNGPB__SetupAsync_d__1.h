#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HNJLMKCNGPB;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonBattleUI3DSetupData; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HNJLMKCNGPB__SETUPASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307F060)
#define HNJLMKCNGPB__SETUPASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int HNJLMKCNGPB__SetupAsync_d__1_TypeDefinitionIndex = 86160;

	struct alignas(8) HNJLMKCNGPB__SetupAsync_d__1
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::HNJLMKCNGPB* __4__this; // 0x30
		::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* setup; // 0x38
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x40
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJLMKCNGPB__SETUPASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HNJLMKCNGPB__SETUPASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
