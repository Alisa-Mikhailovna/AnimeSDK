#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BECGHGHGNEG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AKKNEBCKBPB__UPGRADERANDOMONEASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306F650)
#define AKKNEBCKBPB__UPGRADERANDOMONEASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int AKKNEBCKBPB__UpgradeRandomOneAsync_d__3_TypeDefinitionIndex = 81002;

	struct alignas(8) AKKNEBCKBPB__UpgradeRandomOneAsync_d__3
	{
		::BECGHGHGNEG* component; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x20
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKKNEBCKBPB__UPGRADERANDOMONEASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AKKNEBCKBPB__UPGRADERANDOMONEASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
