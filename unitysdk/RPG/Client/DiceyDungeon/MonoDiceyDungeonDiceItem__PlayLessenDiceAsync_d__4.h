#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceItem; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__PLAYLESSENDICEASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5E30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__PLAYLESSENDICEASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonDiceItem__PlayLessenDiceAsync_d__4_TypeDefinitionIndex = 86269;

	struct alignas(8) MonoDiceyDungeonDiceItem__PlayLessenDiceAsync_d__4
	{
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Int32 __1__state; // 0x30
		::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter __u__1; // 0x34
		::System::Int32 _layer_5__2; // 0x38
		::System::Int32 _version_5__3; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__PLAYLESSENDICEASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__PLAYLESSENDICEASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
