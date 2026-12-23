#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client
{
	inline static constexpr unsigned int ReasonBool_1_TypeDefinitionIndex = 62384;

	template <typename T>
	struct alignas(4) ReasonBool_1
	{
		::System::UInt64 _ReasonBitSet; // 0x0
	};
}
