#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Nullable_1.h"
namespace Cysharp::Threading::Tasks { template <typename T> class IUniTaskAsyncEnumerable_1; }
namespace Cysharp::Threading::Tasks { template <typename T> class IUniTaskAsyncEnumerator_1; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CYSHARP_THREADING_TASKS_LINQ_MIN__MINASYNC_D__40_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EFC970)
#define CYSHARP_THREADING_TASKS_LINQ_MIN__MINASYNC_D__40_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks::Linq
{
	inline static constexpr unsigned int Min__MinAsync_d__40_TypeDefinitionIndex = 47344;

	struct alignas(8) Min__MinAsync_d__40
	{
		::System::Object* __7__wrap3; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Nullable_1<::System::Decimal>> __t__builder; // 0x18
		::System::Byte _padding0[0x20];
		::Cysharp::Threading::Tasks::IUniTaskAsyncEnumerable_1<::System::Nullable_1<::System::Decimal>>* source; // 0x40
		::System::Object* __u__1; // 0x48
		::System::Byte _padding1[0x8];
		::Cysharp::Threading::Tasks::IUniTaskAsyncEnumerator_1<::System::Nullable_1<::System::Decimal>>* _e_5__3; // 0x58
		::System::Threading::CancellationToken cancellationToken; // 0x60
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x68
		::System::Nullable_1<::System::Decimal> _value_5__2; // 0x78
		::System::Byte _padding2[0xC];
		::System::Int32 __1__state; // 0x8C
		::System::Nullable_1<::System::Decimal> __7__wrap5; // 0x90
		::System::Byte _padding3[0xC];
		::System::Int32 __7__wrap4; // 0xA4
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CYSHARP_THREADING_TASKS_LINQ_MIN__MINASYNC_D__40_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CYSHARP_THREADING_TASKS_LINQ_MIN__MINASYNC_D__40_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
