#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class LGCOPLOLHFM;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define LGCOPLOLHFM___PLAYUNLOCKPRESENTATIONASYNC_D__70_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20960)
#define LGCOPLOLHFM___PLAYUNLOCKPRESENTATIONASYNC_D__70_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LGCOPLOLHFM___PlayUnlockPresentationAsync_d__70_TypeDefinitionIndex = 88006;

	struct alignas(8) LGCOPLOLHFM___PlayUnlockPresentationAsync_d__70
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* dialogIDs; // 0x20
		::System::Threading::CancellationTokenSource* _cancellation_5__2; // 0x28
		::LGCOPLOLHFM* __4__this; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCOPLOLHFM___PLAYUNLOCKPRESENTATIONASYNC_D__70_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LGCOPLOLHFM___PLAYUNLOCKPRESENTATIONASYNC_D__70_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
