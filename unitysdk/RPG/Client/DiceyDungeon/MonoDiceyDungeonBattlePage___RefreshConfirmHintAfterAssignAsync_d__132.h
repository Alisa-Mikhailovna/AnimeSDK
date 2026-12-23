#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBattlePage; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___REFRESHCONFIRMHINTAFTERASSIGNASYNC_D__132_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5D20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___REFRESHCONFIRMHINTAFTERASSIGNASYNC_D__132_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattlePage___RefreshConfirmHintAfterAssignAsync_d__132_TypeDefinitionIndex = 86303;

	struct alignas(8) MonoDiceyDungeonBattlePage___RefreshConfirmHintAfterAssignAsync_d__132
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x18
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage* __4__this; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x8];
		::System::Int32 version; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___REFRESHCONFIRMHINTAFTERASSIGNASYNC_D__132_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___REFRESHCONFIRMHINTAFTERASSIGNASYNC_D__132_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
