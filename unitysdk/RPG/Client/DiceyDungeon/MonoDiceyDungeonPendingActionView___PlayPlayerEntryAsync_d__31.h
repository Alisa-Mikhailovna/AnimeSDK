#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DCHMIMANDOP;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionView; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___PLAYPLAYERENTRYASYNC_D__31_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___PLAYPLAYERENTRYASYNC_D__31_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionView___PlayPlayerEntryAsync_d__31_TypeDefinitionIndex = 86359;

	struct alignas(8) MonoDiceyDungeonPendingActionView___PlayPlayerEntryAsync_d__31
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::System::IDisposable* _lease_5__2; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::DCHMIMANDOP* wait; // 0x40
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x50
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionView* __4__this; // 0x60
		::System::Int32 actionItemID; // 0x68
		::System::Int32 __1__state; // 0x6C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___PLAYPLAYERENTRYASYNC_D__31_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___PLAYPLAYERENTRYASYNC_D__31_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
