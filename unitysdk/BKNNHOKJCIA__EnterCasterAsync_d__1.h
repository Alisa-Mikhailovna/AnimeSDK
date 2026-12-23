#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BKNNHOKJCIA;
namespace System { template <typename T> class Func_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BKNNHOKJCIA__ENTERCASTERASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27700)
#define BKNNHOKJCIA__ENTERCASTERASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BKNNHOKJCIA__EnterCasterAsync_d__1_TypeDefinitionIndex = 86150;

	struct alignas(8) BKNNHOKJCIA__EnterCasterAsync_d__1
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::System::Func_1<::Cysharp::Threading::Tasks::UniTask>* onSwitch; // 0x28
		::BKNNHOKJCIA* __4__this; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::Int32 __1__state; // 0x48
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterSide; // 0x4C
		::System::Boolean _returnPlayerToIdle_5__2; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNNHOKJCIA__ENTERCASTERASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BKNNHOKJCIA__ENTERCASTERASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
