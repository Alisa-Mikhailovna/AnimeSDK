#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYDESCRIPTIONCLIPASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5DB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYDESCRIPTIONCLIPASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCardItem___PlayDescriptionClipAsync_d__10_TypeDefinitionIndex = 86322;

	struct alignas(8) MonoDiceyDungeonCardItem___PlayDescriptionClipAsync_d__10
	{
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _clipCompletion_5__2; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Int32 version; // 0x40
		::System::Int32 __1__state; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYDESCRIPTIONCLIPASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYDESCRIPTIONCLIPASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
