#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class RefCount_1; }

namespace R3
{
	inline static constexpr unsigned int RefCount_1__RefCount_TypeDefinitionIndex = 10416;

	template <typename T>
	class RefCount_1__RefCount
	{
	public:
		::R3::RefCount_1<T>* _parent_P; // 0x0
		::R3::Observer_1<T>* _observer_P; // 0x0
	};
}
