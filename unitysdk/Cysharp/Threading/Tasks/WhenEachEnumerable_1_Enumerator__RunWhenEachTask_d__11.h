#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
namespace System { class Object; }

namespace Cysharp::Threading::Tasks
{
	inline static constexpr unsigned int WhenEachEnumerable_1_Enumerator__RunWhenEachTask_d__11_TypeDefinitionIndex = 39968;

	template <typename T>
	struct alignas(8) WhenEachEnumerable_1_Enumerator__RunWhenEachTask_d__11
	{
		::System::Int32 __1__state; // 0x0
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x0
		::Cysharp::Threading::Tasks::UniTask_1<T> task; // 0x0
		::System::Object* self; // 0x0
		::System::Int32 length; // 0x0
		::System::Object* __u__1; // 0x0
	};
}
