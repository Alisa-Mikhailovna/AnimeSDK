#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class APOJGODOCKB;
class DBEDDCLKNFC;
class FFPHCLIFMPH;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DBEDDCLKNFC___PRELOADTHENEXECUTEASYNC_D__40_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x104C00)
#define DBEDDCLKNFC___PRELOADTHENEXECUTEASYNC_D__40_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DBEDDCLKNFC___PreloadThenExecuteAsync_d__40_TypeDefinitionIndex = 52146;

	struct alignas(8) DBEDDCLKNFC___PreloadThenExecuteAsync_d__40
	{
		::System::Collections::Generic::List_1<::FFPHCLIFMPH*>* loadOperations; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x18
		::DBEDDCLKNFC* __4__this; // 0x20
		::System::Threading::CancellationToken _cancellationToken_5__2; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Collections::Generic::List_1<::APOJGODOCKB*>* operations; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Int32 bindingVersion; // 0x4C
		::System::Int32 _i_5__3; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEDDCLKNFC___PRELOADTHENEXECUTEASYNC_D__40_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DBEDDCLKNFC___PRELOADTHENEXECUTEASYNC_D__40_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
