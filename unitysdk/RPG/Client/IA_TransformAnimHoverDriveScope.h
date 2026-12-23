#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client
{
	inline static constexpr unsigned int IA_TransformAnimHoverDriveScope_TypeDefinitionIndex = 74037;

	enum class IA_TransformAnimHoverDriveScope : ::System::Int32
	{
		CurrentTransform = 0,
		DirectChildren = 1,
	};
}
