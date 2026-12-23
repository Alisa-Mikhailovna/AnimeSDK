#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Collections/FreeListCore_1.h"
#include "unitysdk/R3/CompleteState.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace R3::Internal { template <typename T> class RingBuffer_1; }
namespace System { class Object; }
namespace System { class TimeProvider; }

namespace R3
{
	inline static constexpr unsigned int ReplaySubject_1_TypeDefinitionIndex = 10452;

	template <typename T>
	class ReplaySubject_1
	{
	public:
		::System::Int32 bufferSize; // 0x0
		::System::TimeSpan window; // 0x0
		::System::TimeProvider* timeProvider; // 0x0
		::R3::Internal::RingBuffer_1<::System::ValueTuple_2<::System::Int64, T>>* replayBuffer; // 0x0
		::R3::Collections::FreeListCore_1<::System::Object*> list; // 0x0
		::R3::CompleteState completeState; // 0x0
	};
}
