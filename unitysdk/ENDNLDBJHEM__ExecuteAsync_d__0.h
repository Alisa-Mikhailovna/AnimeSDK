#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ENDNLDBJHEM__EXECUTEASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070A00)
#define ENDNLDBJHEM__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ENDNLDBJHEM__ExecuteAsync_d__0_TypeDefinitionIndex = 81145;

	struct alignas(8) ENDNLDBJHEM__ExecuteAsync_d__0
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::OKIBCDEFAAM* actionEntity; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDNLDBJHEM__EXECUTEASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ENDNLDBJHEM__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
