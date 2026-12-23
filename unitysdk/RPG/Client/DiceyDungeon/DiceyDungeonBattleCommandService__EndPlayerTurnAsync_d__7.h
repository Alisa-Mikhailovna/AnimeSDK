#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class JFGLAMDBCCH;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonBattleCommandService; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__ENDPLAYERTURNASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5C60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__ENDPLAYERTURNASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonBattleCommandService__EndPlayerTurnAsync_d__7_TypeDefinitionIndex = 86227;

	struct alignas(8) DiceyDungeonBattleCommandService__EndPlayerTurnAsync_d__7
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::JFGLAMDBCCH*> __t__builder; // 0x20
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__ENDPLAYERTURNASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__ENDPLAYERTURNASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
