#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_3.h"
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillHitEntranceConfig; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class AnimationState; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYBATTLEENTRANCEASYNC_D__22_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYBATTLEENTRANCEASYNC_D__22_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionList__PlayBattleEntranceAsync_d__22_TypeDefinitionIndex = 86353;

	struct alignas(8) MonoDiceyDungeonPendingActionList__PlayBattleEntranceAsync_d__22
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Collections::Generic::List_1<::System::ValueTuple_3<::System::Int32, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem*, ::UnityEngine::AnimationState*>>* _items_5__2; // 0x20
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* __4__this; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Il2CppArray<::System::Single>* _startTimes_5__5; // 0x38
		::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* config; // 0x40
		::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter __u__1; // 0x48
		::System::Single _itemDuration_5__4; // 0x4C
		::System::Boolean isEnemy; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 __1__state; // 0x54
		::System::Single _startTime_5__6; // 0x58
		::System::Single _duration_5__3; // 0x5C
		::System::Single _lastElapsed_5__7; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYBATTLEENTRANCEASYNC_D__22_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYBATTLEENTRANCEASYNC_D__22_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
