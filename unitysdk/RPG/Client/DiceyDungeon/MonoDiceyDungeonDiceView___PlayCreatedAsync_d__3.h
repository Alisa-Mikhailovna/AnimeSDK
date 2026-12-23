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

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYCREATEDASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5E70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYCREATEDASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonDiceView___PlayCreatedAsync_d__3_TypeDefinitionIndex = 86277;

	struct alignas(8) MonoDiceyDungeonDiceView___PlayCreatedAsync_d__3
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Threading::CancellationTokenSource* _linked_5__2; // 0x38
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x40
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest* request; // 0x50
		::System::Threading::CancellationToken cancellationToken; // 0x58
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* __4__this; // 0x60
		::System::Int32 __1__state; // 0x68
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYCREATEDASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW___PLAYCREATEDASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
