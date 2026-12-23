#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem_RootPlay; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYCARDTRIGGERTHROUGHASYNC_D__41_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5D90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYCARDTRIGGERTHROUGHASYNC_D__41_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCardItem___PlayCardTriggerThroughAsync_d__41_TypeDefinitionIndex = 86320;

	struct alignas(8) MonoDiceyDungeonCardItem___PlayCardTriggerThroughAsync_d__41
	{
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _playThrough_5__2; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay* request; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::String* clipName; // 0x48
		::System::Int32 _delayMs_5__4; // 0x50
		::System::Int32 _playVersion_5__3; // 0x54
		::System::Int32 __1__state; // 0x58
		::System::Int32 _playID_5__5; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYCARDTRIGGERTHROUGHASYNC_D__41_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYCARDTRIGGERTHROUGHASYNC_D__41_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
