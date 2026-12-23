#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class GIBCCABEAGL;
class KKFMHFHHHNF;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KKFMHFHHHNF___ONSKILLHITPHASEBEGINASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1CA90)
#define KKFMHFHHHNF___ONSKILLHITPHASEBEGINASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KKFMHFHHHNF___OnSkillHitPhaseBeginAsync_d__11_TypeDefinitionIndex = 86222;

	struct alignas(8) KKFMHFHHHNF___OnSkillHitPhaseBeginAsync_d__11
	{
		::GIBCCABEAGL* eventData; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::KKFMHFHHHNF* __4__this; // 0x20
		::System::Object* __8__1; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x40
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___ONSKILLHITPHASEBEGINASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___ONSKILLHITPHASEBEGINASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
