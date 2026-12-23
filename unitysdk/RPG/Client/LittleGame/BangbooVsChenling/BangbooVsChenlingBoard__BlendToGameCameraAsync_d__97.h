#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD__BLENDTOGAMECAMERAASYNC_D__97_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFB180)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD__BLENDTOGAMECAMERAASYNC_D__97_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingBoard__BlendToGameCameraAsync_d__97_TypeDefinitionIndex = 82553;

	struct alignas(8) BangbooVsChenlingBoard__BlendToGameCameraAsync_d__97
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* __4__this; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD__BLENDTOGAMECAMERAASYNC_D__97_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD__BLENDTOGAMECAMERAASYNC_D__97_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
