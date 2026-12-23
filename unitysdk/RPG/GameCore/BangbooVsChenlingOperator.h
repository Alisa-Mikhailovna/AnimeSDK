#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingOperator_TypeDefinitionIndex = 17205;

	enum class BangbooVsChenlingOperator : ::System::Int32
	{
		Add = 0,
		Sub = 1,
		Mul = 2,
		Div = 3,
		Set = 4,
	};
}
