#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HMCPDGCDAPJ;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCombatantView; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__PLAYDAMAGEASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5E10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__PLAYDAMAGEASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCombatantView__PlayDamageAsync_d__7_TypeDefinitionIndex = 86247;

	struct alignas(8) MonoDiceyDungeonCombatantView__PlayDamageAsync_d__7
	{
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatantView* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::HMCPDGCDAPJ* damage; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__PLAYDAMAGEASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__PLAYDAMAGEASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
