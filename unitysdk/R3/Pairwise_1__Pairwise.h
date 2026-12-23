#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace R3 { template <typename T> class Observer_1; }

namespace R3
{
	inline static constexpr unsigned int Pairwise_1__Pairwise_TypeDefinitionIndex = 10414;

	template <typename T>
	class Pairwise_1__Pairwise
	{
	public:
		::R3::Observer_1<::System::ValueTuple_2<T, T>>* _observer_P; // 0x0
		T previous; // 0x0
		::System::Boolean isFirst; // 0x0
	};
}
