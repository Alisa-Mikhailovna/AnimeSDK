#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBattlePage; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___PLAYPREPAREENTRANCEASYNC_D__95_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5D00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___PLAYPREPAREENTRANCEASYNC_D__95_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattlePage___PlayPrepareEntranceAsync_d__95_TypeDefinitionIndex = 86301;

	struct alignas(8) MonoDiceyDungeonBattlePage___PlayPrepareEntranceAsync_d__95
	{
		::System::Threading::CancellationTokenSource* _lifetime_5__2; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage* __4__this; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Threading::CancellationToken _token_5__3; // 0x38
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x40
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___PLAYPREPAREENTRANCEASYNC_D__95_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___PLAYPREPAREENTRANCEASYNC_D__95_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
