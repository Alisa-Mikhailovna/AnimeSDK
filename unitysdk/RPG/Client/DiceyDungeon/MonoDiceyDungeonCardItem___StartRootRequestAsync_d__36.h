#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem_RootPlay; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___STARTROOTREQUESTASYNC_D__36_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5DC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___STARTROOTREQUESTASYNC_D__36_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCardItem___StartRootRequestAsync_d__36_TypeDefinitionIndex = 86323;

	struct alignas(8) MonoDiceyDungeonCardItem___StartRootRequestAsync_d__36
	{
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::Cysharp::Threading::Tasks::UniTask slotPlay; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x40
		::Cysharp::Threading::Tasks::UniTask descriptionPlay; // 0x50
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay* request; // 0x60
		::Cysharp::Threading::Tasks::UniTask previousPlay; // 0x68
		::System::String* _clipName_5__2; // 0x78
		::System::Int32 __1__state; // 0x80
		::System::Boolean isOut; // 0x84
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___STARTROOTREQUESTASYNC_D__36_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___STARTROOTREQUESTASYNC_D__36_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
