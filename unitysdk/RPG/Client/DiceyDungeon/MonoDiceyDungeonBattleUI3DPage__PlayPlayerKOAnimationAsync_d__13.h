#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBattleUI3DPage; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__PLAYPLAYERKOANIMATIONASYNC_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5D40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__PLAYPLAYERKOANIMATIONASYNC_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattleUI3DPage__PlayPlayerKOAnimationAsync_d__13_TypeDefinitionIndex = 86372;

	struct alignas(8) MonoDiceyDungeonBattleUI3DPage__PlayPlayerKOAnimationAsync_d__13
	{
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__PLAYPLAYERKOANIMATIONASYNC_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__PLAYPLAYERKOANIMATIONASYNC_D__13_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
