#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::Prop
{
	inline static constexpr unsigned int StableSystemBoardBaseAreaStatus_TypeDefinitionIndex = 83546;

	enum class StableSystemBoardBaseAreaStatus : ::System::Int32
	{
		Solid = 0,
		Core = 1,
	};
}
