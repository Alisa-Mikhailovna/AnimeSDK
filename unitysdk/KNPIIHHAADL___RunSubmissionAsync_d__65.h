#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KNPIIHHAADL;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KNPIIHHAADL___RUNSUBMISSIONASYNC_D__65_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D890)
#define KNPIIHHAADL___RUNSUBMISSIONASYNC_D__65_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KNPIIHHAADL___RunSubmissionAsync_d__65_TypeDefinitionIndex = 86658;

	struct alignas(8) KNPIIHHAADL___RunSubmissionAsync_d__65
	{
		::KNPIIHHAADL* __4__this; // 0x10
		::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>>* action; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Threading::CancellationToken _cancellationToken_5__3; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Boolean _keepLocked_5__2; // 0x4C
		::System::Boolean freezeBeforeAwait; // 0x4D
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL___RUNSUBMISSIONASYNC_D__65_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KNPIIHHAADL___RUNSUBMISSIONASYNC_D__65_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
