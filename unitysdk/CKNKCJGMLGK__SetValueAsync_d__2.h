#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class GJFDKDCFPID;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CKNKCJGMLGK__SETVALUEASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFE790)
#define CKNKCJGMLGK__SETVALUEASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CKNKCJGMLGK__SetValueAsync_d__2_TypeDefinitionIndex = 80988;

	struct alignas(8) CKNKCJGMLGK__SetValueAsync_d__2
	{
		::GJFDKDCFPID* component; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::String* variableName; // 0x40
		::RPG::GameCore::FixPoint value; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNKCJGMLGK__SETVALUEASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CKNKCJGMLGK__SETVALUEASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
