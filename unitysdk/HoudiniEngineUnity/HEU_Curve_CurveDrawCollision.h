#pragma once
#include "unitysdk/unitysdk.h"

namespace HoudiniEngineUnity
{
	inline static constexpr unsigned int HEU_Curve_CurveDrawCollision_TypeDefinitionIndex = 42016;

	enum class HEU_Curve_CurveDrawCollision : ::System::Int32
	{
		COLLIDERS = 0,
		LAYERMASK = 1,
	};
}
