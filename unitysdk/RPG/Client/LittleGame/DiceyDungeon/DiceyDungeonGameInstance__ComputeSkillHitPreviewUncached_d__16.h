#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CMKMOLLHDCH;
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTESKILLHITPREVIEWUNCACHED_D__16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFBA70)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTESKILLHITPREVIEWUNCACHED_D__16_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGameInstance__ComputeSkillHitPreviewUncached_d__16_TypeDefinitionIndex = 80933;

	struct alignas(8) DiceyDungeonGameInstance__ComputeSkillHitPreviewUncached_d__16
	{
		::System::String* _traceSource_5__2; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::CMKMOLLHDCH*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x10];
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* __4__this; // 0x48
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Int32 _traceHistory_5__3; // 0x58
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x5C
		::System::Int32 _traceRound_5__4; // 0x60
		::System::Int32 __1__state; // 0x64
		::System::Int64 _traceStart_5__5; // 0x68
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTESKILLHITPREVIEWUNCACHED_D__16_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTESKILLHITPREVIEWUNCACHED_D__16_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
