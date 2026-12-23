#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class LCADBHAAKCI;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillHitEntranceConfig; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionList; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LCADBHAAKCI___ENTERACTIVELAYOUTASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F1D0)
#define LCADBHAAKCI___ENTERACTIVELAYOUTASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LCADBHAAKCI___EnterActiveLayoutAsync_d__9_TypeDefinitionIndex = 86337;

	struct alignas(8) LCADBHAAKCI___EnterActiveLayoutAsync_d__9
	{
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* _ready_5__2; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* entranceConfig; // 0x20
		::LCADBHAAKCI* __4__this; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x40
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp side; // 0x50
		::System::Int32 __1__state; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCADBHAAKCI___ENTERACTIVELAYOUTASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LCADBHAAKCI___ENTERACTIVELAYOUTASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
