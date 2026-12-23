#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleState.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class LMOMCJICPKP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GIANJHMJPGO__SETSTATEASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307AEF0)
#define GIANJHMJPGO__SETSTATEASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GIANJHMJPGO__SetStateAsync_d__3_TypeDefinitionIndex = 80952;

	struct alignas(8) GIANJHMJPGO__SetStateAsync_d__3
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::LMOMCJICPKP* component; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState state; // 0x40
		::System::Int32 __1__state; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIANJHMJPGO__SETSTATEASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GIANJHMJPGO__SETSTATEASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
