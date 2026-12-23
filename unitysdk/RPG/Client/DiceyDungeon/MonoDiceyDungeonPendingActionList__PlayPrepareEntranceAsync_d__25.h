#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYPREPAREENTRANCEASYNC_D__25_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYPREPAREENTRANCEASYNC_D__25_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionList__PlayPrepareEntranceAsync_d__25_TypeDefinitionIndex = 86354;

	struct alignas(8) MonoDiceyDungeonPendingActionList__PlayPrepareEntranceAsync_d__25
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* __4__this; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* _itemIDs_5__3; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::Int32 _generation_5__2; // 0x48
		::System::Int32 __1__state; // 0x4C
		::System::Int32 _index_5__4; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYPREPAREENTRANCEASYNC_D__25_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYPREPAREENTRANCEASYNC_D__25_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
