#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class EGOOOHHOHOE;
class KKFMHFHHHNF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KKFMHFHHHNF___ONSKILLHITMERGEDASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1CA80)
#define KKFMHFHHHNF___ONSKILLHITMERGEDASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KKFMHFHHHNF___OnSkillHitMergedAsync_d__10_TypeDefinitionIndex = 86221;

	struct alignas(8) KKFMHFHHHNF___OnSkillHitMergedAsync_d__10
	{
		::EGOOOHHOHOE* eventData; // 0x10
		::KKFMHFHHHNF* __4__this; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___ONSKILLHITMERGEDASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___ONSKILLHITMERGEDASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
