#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FDEMIEJIALL;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace RPG { template <typename T> class PoolList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EOELNLCONCI___RELEASECONSUMEDDICEASYNC_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070F90)
#define EOELNLCONCI___RELEASECONSUMEDDICEASYNC_D__17_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EOELNLCONCI___ReleaseConsumedDiceAsync_d__17_TypeDefinitionIndex = 80997;

	struct alignas(8) EOELNLCONCI___ReleaseConsumedDiceAsync_d__17
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::IMPIEEHBDPL* _services_5__3; // 0x18
		::OKIBCDEFAAM* _dice_5__6; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::RPG::PoolList_1<::MENGLBIJAFM>* _buffTags_5__8; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* consumedDiceRuntimeIDs; // 0x40
		::OKIBCDEFAAM* _board_5__2; // 0x48
		::FDEMIEJIALL* boardComponent; // 0x50
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x58
		::System::Int32 __1__state; // 0x68
		::System::Int32 _index_5__5; // 0x6C
		::System::Int32 _characterRuntimeID_5__4; // 0x70
		::System::Int32 _diceRuntimeID_5__7; // 0x74
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOELNLCONCI___RELEASECONSUMEDDICEASYNC_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EOELNLCONCI___RELEASECONSUMEDDICEASYNC_D__17_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
