#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKHDOCBKCEC;
class OKIBCDEFAAM;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OKHDOCBKCEC__APPLYONBUFFAPPLIEDASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2FB70)
#define OKHDOCBKCEC__APPLYONBUFFAPPLIEDASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int OKHDOCBKCEC__ApplyOnBuffAppliedAsync_d__8_TypeDefinitionIndex = 81041;

	struct alignas(8) OKHDOCBKCEC__ApplyOnBuffAppliedAsync_d__8
	{
		::OKIBCDEFAAM* abilityOwner; // 0x10
		::OKHDOCBKCEC* __4__this; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::System::Collections::Generic::IReadOnlyList_1<::MENGLBIJAFM>* _buffTags_5__2; // 0x48
		::OKIBCDEFAAM* buffEntity; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Int32 _index_5__3; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHDOCBKCEC__APPLYONBUFFAPPLIEDASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OKHDOCBKCEC__APPLYONBUFFAPPLIEDASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
