#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FHNCFLJJCAA;
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTEASSIGNDICEPREVIEWASYNC_D__19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFBA50)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTEASSIGNDICEPREVIEWASYNC_D__19_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGameInstance__ComputeAssignDicePreviewAsync_d__19_TypeDefinitionIndex = 80931;

	struct alignas(8) DiceyDungeonGameInstance__ComputeAssignDicePreviewAsync_d__19
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::System::String* _traceDetail_5__5; // 0x28
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* __4__this; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::FHNCFLJJCAA*> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::System::Int32 _traceRound_5__4; // 0x58
		::System::Int32 _traceHistory_5__6; // 0x5C
		::System::Int32 __1__state; // 0x60
		::System::Byte _padding2[0x4];
		::System::Int64 _traceStart_5__7; // 0x68
		::System::Int32 diceRuntimeID; // 0x70
		::System::Boolean _traceEnabled_5__3; // 0x74
		::System::Byte _padding3[0x3];
		::System::Int32 boardRuntimeID; // 0x78
		::System::Int32 _stateVersion_5__2; // 0x7C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTEASSIGNDICEPREVIEWASYNC_D__19_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE__COMPUTEASSIGNDICEPREVIEWASYNC_D__19_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
