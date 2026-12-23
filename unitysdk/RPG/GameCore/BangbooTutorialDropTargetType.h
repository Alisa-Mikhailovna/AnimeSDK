#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooTutorialDropTargetType_TypeDefinitionIndex = 25560;

	enum class BangbooTutorialDropTargetType : ::System::Int32
	{
		Any = 0,
		SpecificCell = 1,
		RelativeToBossCell = 2,
	};
}
