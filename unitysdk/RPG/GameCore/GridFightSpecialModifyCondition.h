#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightSpecialModifyCondition_TypeDefinitionIndex = 14017;

	enum class GridFightSpecialModifyCondition : ::System::Int32
	{
		None = 0,
		AvatarRank = 1,
	};
}
