#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int AnimGroupTransitState_TypeDefinitionIndex = 58241;

	enum class AnimGroupTransitState : ::System::Byte
	{
		None = 0,
		In = 1,
		Out = 2,
	};
}
