#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::AvatarSystem
{
	inline static constexpr unsigned int AvatarGlobalBuffState_TypeDefinitionIndex = 54177;

	enum class AvatarGlobalBuffState : ::System::Int32
	{
		Enabled = 0,
		Disabled = 1,
	};
}
