#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace Cysharp::Threading::Tasks { template <typename T> class ChannelReader_1; }
namespace System { class Object; }

namespace Cysharp::Threading::Tasks
{
	inline static constexpr unsigned int ChannelReader_1__ReadAsyncCore_d__5_TypeDefinitionIndex = 39731;

	template <typename T>
	struct alignas(8) ChannelReader_1__ReadAsyncCore_d__5
	{
		::System::Int32 __1__state; // 0x0
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<T> __t__builder; // 0x0
		::Cysharp::Threading::Tasks::ChannelReader_1<T>* __4__this; // 0x0
		::System::Threading::CancellationToken cancellationToken; // 0x0
		::System::Object* __u__1; // 0x0
	};
}
