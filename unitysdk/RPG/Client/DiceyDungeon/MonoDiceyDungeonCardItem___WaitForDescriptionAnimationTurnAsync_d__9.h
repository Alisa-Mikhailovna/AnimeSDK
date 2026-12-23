#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___WAITFORDESCRIPTIONANIMATIONTURNASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5DD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___WAITFORDESCRIPTIONANIMATIONTURNASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCardItem___WaitForDescriptionAnimationTurnAsync_d__9_TypeDefinitionIndex = 86324;

	struct alignas(8) MonoDiceyDungeonCardItem___WaitForDescriptionAnimationTurnAsync_d__9
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* __4__this; // 0x28
		::System::Int32 __1__state; // 0x30
		::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter __u__1; // 0x34
		::System::Int32 version; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___WAITFORDESCRIPTIONANIMATIONTURNASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM___WAITFORDESCRIPTIONANIMATIONTURNASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
