#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMDAMDMLEJD;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMDAMDMLEJD___OPENRESULTANDCLOSEBATTLEASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27970)
#define BMDAMDMLEJD___OPENRESULTANDCLOSEBATTLEASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BMDAMDMLEJD___OpenResultAndCloseBattleAsync_d__8_TypeDefinitionIndex = 86051;

	struct alignas(8) BMDAMDMLEJD___OpenResultAndCloseBattleAsync_d__8
	{
		::System::Action* finishBattle; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::BMDAMDMLEJD* __4__this; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Boolean isWin; // 0x54
		::System::Boolean _opened_5__2; // 0x55
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD___OPENRESULTANDCLOSEBATTLEASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD___OPENRESULTANDCLOSEBATTLEASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
