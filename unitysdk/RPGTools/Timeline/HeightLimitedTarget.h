#pragma once
#include "unitysdk/unitysdk.h"

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int HeightLimitedTarget_TypeDefinitionIndex = 50330;

	enum class HeightLimitedTarget : ::System::Int32
	{
		LightTeam = 0,
		DrakTeam = 1,
	};
}
