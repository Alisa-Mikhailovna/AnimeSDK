#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int MapConnectivityEdgeType_TypeDefinitionIndex = 18166;

	enum class MapConnectivityEdgeType : ::System::Int32
	{
		Default = 0,
		Teleport = 1,
		FiveDimEntrance = 2,
		FiveDimTeleport = 3,
	};
}
