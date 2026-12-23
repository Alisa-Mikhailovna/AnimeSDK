#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class DCHMIMANDOP;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCombatant; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___WAITPURIFYBANNERASYNC_D__43_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5E00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___WAITPURIFYBANNERASYNC_D__43_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCombatant___WaitPurifyBannerAsync_d__43_TypeDefinitionIndex = 86245;

	struct alignas(8) MonoDiceyDungeonCombatant___WaitPurifyBannerAsync_d__43
	{
		::DCHMIMANDOP* play; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* __4__this; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x20
		::System::String* clipName; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Threading::CancellationTokenSource* cancellation; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___WAITPURIFYBANNERASYNC_D__43_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT___WAITPURIFYBANNERASYNC_D__43_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
