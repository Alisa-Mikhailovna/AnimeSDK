#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__ENDPLAYERTURNASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFBA80)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__ENDPLAYERTURNASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGameInstance__EndPlayerTurnAsync_d__12_TypeDefinitionIndex = 80934;

	struct alignas(8) DiceyDungeonGameInstance__EndPlayerTurnAsync_d__12
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x10];
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* __4__this; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__ENDPLAYERTURNASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__ENDPLAYERTURNASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
