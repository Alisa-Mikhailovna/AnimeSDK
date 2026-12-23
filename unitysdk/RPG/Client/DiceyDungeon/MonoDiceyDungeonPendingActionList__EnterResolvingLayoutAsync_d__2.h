#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/UnityEngine/Vector2.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionList; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ENTERRESOLVINGLAYOUTASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ENTERRESOLVINGLAYOUTASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionList__EnterResolvingLayoutAsync_d__2_TypeDefinitionIndex = 86352;

	struct alignas(8) MonoDiceyDungeonPendingActionList__EnterResolvingLayoutAsync_d__2
	{
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector2>* _targetPositions_5__3; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector2>* _startPositions_5__2; // 0x20
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* __4__this; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Int32 __1__state; // 0x40
		::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter __u__1; // 0x44
		::System::Single _elapsed_5__4; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ENTERRESOLVINGLAYOUTASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ENTERRESOLVINGLAYOUTASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
