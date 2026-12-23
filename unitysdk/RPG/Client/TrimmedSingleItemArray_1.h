#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client
{
	inline static constexpr unsigned int TrimmedSingleItemArray_1_TypeDefinitionIndex = 37020;

	template <typename T>
	struct alignas(8) TrimmedSingleItemArray_1
	{
		T item; // 0x0
	};
}
