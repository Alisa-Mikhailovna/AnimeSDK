#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CEAMONEHMIE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CEAMONEHMIE___PLAYDEFEATEDASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF3F40)
#define CEAMONEHMIE___PLAYDEFEATEDASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CEAMONEHMIE___PlayDefeatedAsync_d__7_TypeDefinitionIndex = 86170;

	struct alignas(8) CEAMONEHMIE___PlayDefeatedAsync_d__7
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::CEAMONEHMIE* __4__this; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Int32 __1__state; // 0x40
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp camp; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEAMONEHMIE___PLAYDEFEATEDASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CEAMONEHMIE___PLAYDEFEATEDASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
