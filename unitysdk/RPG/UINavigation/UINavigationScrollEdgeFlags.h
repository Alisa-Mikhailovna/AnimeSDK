#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationScrollEdgeFlags_TypeDefinitionIndex = 53897;

	enum class UINavigationScrollEdgeFlags : ::System::Int32
	{
		None = 0,
		MinX = 1,
		MaxX = 2,
		MinY = 4,
		MaxY = 8,
	};
}
