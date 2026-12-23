#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AJCINPHMKLC_FEEKKEIPJMF;
class CDMAOFKFDEE;
class NOKHGHCBDFE;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NOKHGHCBDFE___PROCESSCANDIDATESASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2B8D0)
#define NOKHGHCBDFE___PROCESSCANDIDATESASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NOKHGHCBDFE___ProcessCandidatesAsync_d__2_TypeDefinitionIndex = 81089;

	struct alignas(8) NOKHGHCBDFE___ProcessCandidatesAsync_d__2
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::NOKHGHCBDFE* __4__this; // 0x18
		::AJCINPHMKLC_FEEKKEIPJMF* resource; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* candidateRuntimeIDs; // 0x38
		::CDMAOFKFDEE* battleEvent; // 0x40
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x48
		::System::Int32 __1__state; // 0x58
		::System::Int32 _index_5__2; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOKHGHCBDFE___PROCESSCANDIDATESASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE___PROCESSCANDIDATESASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
