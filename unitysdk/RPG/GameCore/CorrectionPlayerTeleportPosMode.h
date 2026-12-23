#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int CorrectionPlayerTeleportPosMode_TypeDefinitionIndex = 25622;

	enum class CorrectionPlayerTeleportPosMode : ::System::Int32
	{
		MapTeleportPos = 0,
		AnchorPos = 1,
	};
}
