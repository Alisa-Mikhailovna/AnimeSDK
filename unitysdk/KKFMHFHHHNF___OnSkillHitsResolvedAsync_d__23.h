#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class EGAKNONACCO;
class KKFMHFHHHNF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KKFMHFHHHNF___ONSKILLHITSRESOLVEDASYNC_D__23_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1CAA0)
#define KKFMHFHHHNF___ONSKILLHITSRESOLVEDASYNC_D__23_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KKFMHFHHHNF___OnSkillHitsResolvedAsync_d__23_TypeDefinitionIndex = 86223;

	struct alignas(8) KKFMHFHHHNF___OnSkillHitsResolvedAsync_d__23
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::KKFMHFHHHNF* __4__this; // 0x30
		::EGAKNONACCO* eventData; // 0x38
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___ONSKILLHITSRESOLVEDASYNC_D__23_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___ONSKILLHITSRESOLVEDASYNC_D__23_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
