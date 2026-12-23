#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class LCADBHAAKCI;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillHitEntranceConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LCADBHAAKCI__ENTERASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F1B0)
#define LCADBHAAKCI__ENTERASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LCADBHAAKCI__EnterAsync_d__2_TypeDefinitionIndex = 86335;

	struct alignas(8) LCADBHAAKCI__EnterAsync_d__2
	{
		::LCADBHAAKCI* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* entranceConfig; // 0x40
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterSide; // 0x48
		::System::Int32 __1__state; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCADBHAAKCI__ENTERASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LCADBHAAKCI__ENTERASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
