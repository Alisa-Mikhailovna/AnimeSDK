#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingBattleDialoguePhase.h"
class BCMNOLCCLMM;
namespace RPG::GameCore { class BangbooVsChenlingDialogConfig; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define BCMNOLCCLMM__PLAYASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10070)
#define BCMNOLCCLMM__PLAYASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BCMNOLCCLMM__PlayAsync_d__4_TypeDefinitionIndex = 87832;

	struct alignas(8) BCMNOLCCLMM__PlayAsync_d__4
	{
		::System::Threading::CancellationTokenSource* _cancellation_5__2; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* dialogs; // 0x28
		::RPG::GameCore::BangbooVsChenlingDialogConfig* _dialog_5__4; // 0x30
		::BCMNOLCCLMM* __4__this; // 0x38
		::System::Collections::Generic::IEnumerator_1<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* __7__wrap2; // 0x40
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x48
		::System::Int32 __1__state; // 0x58
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase phase; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMNOLCCLMM__PLAYASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BCMNOLCCLMM__PLAYASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
