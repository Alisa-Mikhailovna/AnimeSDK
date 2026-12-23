#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD__BLENDFROMBOSSTOGAMECAMERAASYNC_D__100_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFB160)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD__BLENDFROMBOSSTOGAMECAMERAASYNC_D__100_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingBoard__BlendFromBossToGameCameraAsync_d__100_TypeDefinitionIndex = 82551;

	struct alignas(8) BangbooVsChenlingBoard__BlendFromBossToGameCameraAsync_d__100
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD__BLENDFROMBOSSTOGAMECAMERAASYNC_D__100_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD__BLENDFROMBOSSTOGAMECAMERAASYNC_D__100_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
