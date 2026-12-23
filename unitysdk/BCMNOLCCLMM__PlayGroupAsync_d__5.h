#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingBattleDialoguePhase.h"
class BCMNOLCCLMM;
namespace RPG::GameCore { class BangbooVsChenlingDialogConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define BCMNOLCCLMM__PLAYGROUPASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10080)
#define BCMNOLCCLMM__PLAYGROUPASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BCMNOLCCLMM__PlayGroupAsync_d__5_TypeDefinitionIndex = 87833;

	struct alignas(8) BCMNOLCCLMM__PlayGroupAsync_d__5
	{
		::BCMNOLCCLMM* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::RPG::GameCore::BangbooVsChenlingDialogConfig* dialog; // 0x38
		::System::Threading::CancellationTokenSource* _cancellation_5__2; // 0x40
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase phase; // 0x48
		::System::Int32 __1__state; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMNOLCCLMM__PLAYGROUPASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BCMNOLCCLMM__PLAYGROUPASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
