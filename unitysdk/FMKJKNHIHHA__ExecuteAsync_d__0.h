#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IDIOHPHCEGC;
class OKIBCDEFAAM;
class PPGKFABJGDB;
namespace RPG { template <typename T> class PoolList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FMKJKNHIHHA__EXECUTEASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3076000)
#define FMKJKNHIHHA__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int FMKJKNHIHHA__ExecuteAsync_d__0_TypeDefinitionIndex = 81128;

	struct alignas(8) FMKJKNHIHHA__ExecuteAsync_d__0
	{
		::PPGKFABJGDB* _action_5__2; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::IDIOHPHCEGC* _context_5__5; // 0x28
		::RPG::PoolList_1<::System::Int32>* _targetRuntimeIDs_5__4; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::RPG::PoolList_1<::OKIBCDEFAAM*>* _targets_5__3; // 0x40
		::OKIBCDEFAAM* actionEntity; // 0x48
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x50
		::System::Int32 __1__state; // 0x60
		::System::Int32 _actionRuntimeID_5__6; // 0x64
		::System::Int32 _index_5__7; // 0x68
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKJKNHIHHA__EXECUTEASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FMKJKNHIHHA__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
