#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class JFGLAMDBCCH;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonBattleCommandService; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__ASSIGNDICEASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5C50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__ASSIGNDICEASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonBattleCommandService__AssignDiceAsync_d__4_TypeDefinitionIndex = 86226;

	struct alignas(8) DiceyDungeonBattleCommandService__AssignDiceAsync_d__4
	{
		::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService* __4__this; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::JFGLAMDBCCH*> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::System::Int32 diceItemID; // 0x50
		::System::Int32 __1__state; // 0x54
		::System::Int32 boardItemID; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__ASSIGNDICEASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__ASSIGNDICEASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
