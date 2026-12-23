#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBattlePage; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___PLAYPREPAREITEMSASYNC_D__96_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5D10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___PLAYPREPAREITEMSASYNC_D__96_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattlePage___PlayPrepareItemsAsync_d__96_TypeDefinitionIndex = 86302;

	struct alignas(8) MonoDiceyDungeonBattlePage___PlayPrepareItemsAsync_d__96
	{
		::System::Threading::CancellationTokenRegistration _registration_5__2; // 0x10
		::System::Object* __8__1; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage* __4__this; // 0x40
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x48
		::System::Threading::CancellationToken cancellationToken; // 0x58
		::System::Int32 __1__state; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___PLAYPREPAREITEMSASYNC_D__96_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___PLAYPREPAREITEMSASYNC_D__96_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
