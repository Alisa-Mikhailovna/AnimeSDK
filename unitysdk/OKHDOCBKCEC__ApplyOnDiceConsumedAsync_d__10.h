#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FDEMIEJIALL;
class OKHDOCBKCEC;
class OKIBCDEFAAM;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OKHDOCBKCEC__APPLYONDICECONSUMEDASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2FB80)
#define OKHDOCBKCEC__APPLYONDICECONSUMEDASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int OKHDOCBKCEC__ApplyOnDiceConsumedAsync_d__10_TypeDefinitionIndex = 81042;

	struct alignas(8) OKHDOCBKCEC__ApplyOnDiceConsumedAsync_d__10
	{
		::System::Collections::Generic::List_1<::MENGLBIJAFM>* buffTags; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::FDEMIEJIALL* sourceBoard; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::OKHDOCBKCEC* __4__this; // 0x40
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::OKIBCDEFAAM* dice; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Int32 _index_5__2; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHDOCBKCEC__APPLYONDICECONSUMEDASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OKHDOCBKCEC__APPLYONDICECONSUMEDASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
