#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class GOOHEACGPEE;
class IDIOHPHCEGC;
namespace RPG { template <typename T> class PoolList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GOOHEACGPEE__CLEANUPRESOLVEDSKILLHITSASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BED0)
#define GOOHEACGPEE__CLEANUPRESOLVEDSKILLHITSASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GOOHEACGPEE__CleanupResolvedSkillHitsAsync_d__4_TypeDefinitionIndex = 81065;

	struct alignas(8) GOOHEACGPEE__CleanupResolvedSkillHitsAsync_d__4
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::GOOHEACGPEE* __4__this; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::IDIOHPHCEGC* _snapshotContext_5__3; // 0x40
		::RPG::PoolList_1<::System::Int32>* _hits_5__2; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Int32 casterRuntimeID; // 0x54
		::System::Int32 _hitRuntimeID_5__5; // 0x58
		::System::Int32 _index_5__4; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE__CLEANUPRESOLVEDSKILLHITSASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GOOHEACGPEE__CLEANUPRESOLVEDSKILLHITSASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
