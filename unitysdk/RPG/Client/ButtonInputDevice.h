#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client
{
	inline static constexpr unsigned int ButtonInputDevice_TypeDefinitionIndex = 75792;

	enum class ButtonInputDevice : ::System::Int32
	{
		Any = 0,
		Pointer = 1,
		Gamepad = 2,
	};
}
