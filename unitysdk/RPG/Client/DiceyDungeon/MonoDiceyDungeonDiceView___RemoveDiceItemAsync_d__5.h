#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceView; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___REMOVEDICEITEMASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5EA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___REMOVEDICEITEMASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonDiceView___RemoveDiceItemAsync_d__5_TypeDefinitionIndex = 86280;

	struct alignas(8) MonoDiceyDungeonDiceView___RemoveDiceItemAsync_d__5
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* __4__this; // 0x38
		::System::Int32 diceItemID; // 0x40
		::System::Boolean playCollapseAnimation; // 0x44
		::System::Byte _padding0[0x3];
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___REMOVEDICEITEMASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___REMOVEDICEITEMASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
