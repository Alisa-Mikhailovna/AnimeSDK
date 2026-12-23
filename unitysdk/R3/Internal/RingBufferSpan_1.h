#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ReadOnlySpan_1_075EFA8CFBE0DE9A.h"

namespace R3::Internal
{
	inline static constexpr unsigned int RingBufferSpan_1_TypeDefinitionIndex = 10466;

	template <typename T>
	struct alignas(8) RingBufferSpan_1
	{
		::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<T> First; // 0x0
		::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<T> Second; // 0x0
		::System::Int32 Count; // 0x0
	};
}
