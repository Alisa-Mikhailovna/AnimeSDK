#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYDESCRIPTIONANIMATIONASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5DA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYDESCRIPTIONANIMATIONASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCardItem___PlayDescriptionAnimationAsync_d__7_TypeDefinitionIndex = 86321;

	struct alignas(8) MonoDiceyDungeonCardItem___PlayDescriptionAnimationAsync_d__7
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x10
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* __4__this; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::Int32 version; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYDESCRIPTIONANIMATIONASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___PLAYDESCRIPTIONANIMATIONASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
