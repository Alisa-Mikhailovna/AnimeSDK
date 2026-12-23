#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AJOPNHAKPGD;
class CHFJHNMEPEO;
class CMKMOLLHDCH;
class IMPIEEHBDPL;
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTESKILLHITPREVIEW_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFBA60)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTESKILLHITPREVIEW_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGameInstance__ComputeSkillHitPreview_d__13_TypeDefinitionIndex = 80932;

	struct alignas(8) DiceyDungeonGameInstance__ComputeSkillHitPreview_d__13
	{
		::IMPIEEHBDPL* _services_5__3; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* __4__this; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::CMKMOLLHDCH*> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::AJOPNHAKPGD* _standby_5__7; // 0x58
		::CHFJHNMEPEO* _initParams_5__4; // 0x60
		::System::Int64 _traceStart_5__8; // 0x68
		::System::Int32 _historyCount_5__6; // 0x70
		::System::Int32 __1__state; // 0x74
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x78
		::System::Int32 _stateVersion_5__5; // 0x7C
		::System::Int32 _campIndex_5__2; // 0x80
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTESKILLHITPREVIEW_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTESKILLHITPREVIEW_D__13_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
