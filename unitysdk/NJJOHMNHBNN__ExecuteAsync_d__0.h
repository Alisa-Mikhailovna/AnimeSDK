#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NJJOHMNHBNN__EXECUTEASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2AAE0)
#define NJJOHMNHBNN__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NJJOHMNHBNN__ExecuteAsync_d__0_TypeDefinitionIndex = 81143;

	struct alignas(8) NJJOHMNHBNN__ExecuteAsync_d__0
	{
		::OKIBCDEFAAM* actionEntity; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJOHMNHBNN__EXECUTEASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NJJOHMNHBNN__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
