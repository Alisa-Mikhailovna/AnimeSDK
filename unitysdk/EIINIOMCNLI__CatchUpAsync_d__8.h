#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CAHJOIJGAHN;
class EIINIOMCNLI;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EIINIOMCNLI__CATCHUPASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306FAD0)
#define EIINIOMCNLI__CATCHUPASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EIINIOMCNLI__CatchUpAsync_d__8_TypeDefinitionIndex = 81027;

	struct alignas(8) EIINIOMCNLI__CatchUpAsync_d__8
	{
		::EIINIOMCNLI* __4__this; // 0x10
		::System::Object* __u__2; // 0x18
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Object* __7__wrap1; // 0x50
		::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>* historyRecords; // 0x58
		::System::Threading::CancellationToken cancellationToken; // 0x60
		::System::Int32 _index_5__5; // 0x68
		::System::Int32 __7__wrap2; // 0x6C
		::System::Int32 __7__wrap3; // 0x70
		::System::Int32 __1__state; // 0x74
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI__CATCHUPASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EIINIOMCNLI__CATCHUPASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
