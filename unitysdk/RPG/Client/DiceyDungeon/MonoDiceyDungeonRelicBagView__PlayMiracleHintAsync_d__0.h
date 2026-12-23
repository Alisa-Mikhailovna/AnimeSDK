#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonRelicBagView; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__PLAYMIRACLEHINTASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__PLAYMIRACLEHINTASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonRelicBagView__PlayMiracleHintAsync_d__0_TypeDefinitionIndex = 86310;

	struct alignas(8) MonoDiceyDungeonRelicBagView__PlayMiracleHintAsync_d__0
	{
		::System::Object* __8__1; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView* __4__this; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Action_1<::System::String*>* _callback_5__2; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x40
		::System::Threading::CancellationTokenRegistration __7__wrap2; // 0x50
		::System::UInt32 miracleID; // 0x68
		::System::Int32 __1__state; // 0x6C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__PLAYMIRACLEHINTASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__PLAYMIRACLEHINTASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
