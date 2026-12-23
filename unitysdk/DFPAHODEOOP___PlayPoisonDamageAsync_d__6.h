#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DFPAHODEOOP;
class EABAPFGLCCP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DFPAHODEOOP___PLAYPOISONDAMAGEASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10C7B0)
#define DFPAHODEOOP___PLAYPOISONDAMAGEASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DFPAHODEOOP___PlayPoisonDamageAsync_d__6_TypeDefinitionIndex = 86206;

	struct alignas(8) DFPAHODEOOP___PlayPoisonDamageAsync_d__6
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::EABAPFGLCCP* damage; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::DFPAHODEOOP* __4__this; // 0x40
		::System::Int32 _version_5__3; // 0x48
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _targetSide_5__2; // 0x4C
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPAHODEOOP___PLAYPOISONDAMAGEASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DFPAHODEOOP___PLAYPOISONDAMAGEASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
