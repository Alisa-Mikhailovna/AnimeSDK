#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class DCHMIMANDOP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___FINISHASSIGNMENTHEALTHASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5DE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___FINISHASSIGNMENTHEALTHASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCombatant___FinishAssignmentHealthAsync_d__8_TypeDefinitionIndex = 86243;

	struct alignas(8) MonoDiceyDungeonCombatant___FinishAssignmentHealthAsync_d__8
	{
		::DCHMIMANDOP* play; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x18
		::Cysharp::Threading::Tasks::UniTask completion; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___FINISHASSIGNMENTHEALTHASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___FINISHASSIGNMENTHEALTHASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
