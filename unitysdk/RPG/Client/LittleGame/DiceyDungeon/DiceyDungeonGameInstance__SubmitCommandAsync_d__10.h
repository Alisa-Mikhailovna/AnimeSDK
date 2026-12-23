#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FMLNOJNCHOE;
class JJKEEKKIBEK;
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__SUBMITCOMMANDASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFBAA0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__SUBMITCOMMANDASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGameInstance__SubmitCommandAsync_d__10_TypeDefinitionIndex = 80936;

	struct alignas(8) DiceyDungeonGameInstance__SubmitCommandAsync_d__10
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::JJKEEKKIBEK* command; // 0x28
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* __4__this; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::FMLNOJNCHOE*> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__SUBMITCOMMANDASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__SUBMITCOMMANDASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
