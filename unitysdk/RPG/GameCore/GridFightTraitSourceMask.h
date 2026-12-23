#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightTraitSourceMask_TypeDefinitionIndex = 25752;

	enum class GridFightTraitSourceMask : ::System::Int32
	{
		None = 0,
		Role = 2,
		Equip = 4,
		Dummy = 8,
		Projection = 16,
		All = 14,
	};
}
