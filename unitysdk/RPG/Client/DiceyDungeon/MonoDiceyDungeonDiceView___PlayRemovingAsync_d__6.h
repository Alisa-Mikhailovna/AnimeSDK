#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceView; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceView_DiceAnimationRequest; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYREMOVINGASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5E90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYREMOVINGASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonDiceView___PlayRemovingAsync_d__6_TypeDefinitionIndex = 86279;

	struct alignas(8) MonoDiceyDungeonDiceView___PlayRemovingAsync_d__6
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* __4__this; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Threading::CancellationTokenSource* _linked_5__2; // 0x30
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest* request; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x58
		::System::Boolean playCollapseAnimation; // 0x68
		::System::Byte _padding1[0x3];
		::System::Int32 __1__state; // 0x6C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYREMOVINGASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYREMOVINGASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
