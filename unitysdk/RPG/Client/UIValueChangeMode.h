#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client
{
	inline static constexpr unsigned int UIValueChangeMode_TypeDefinitionIndex = 72276;

	enum class UIValueChangeMode : ::System::Int32
	{
		Linear = 0,
		CustomizedCurve = 1,
	};
}
