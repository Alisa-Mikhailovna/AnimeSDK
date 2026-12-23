#pragma once
#include "unitysdk/unitysdk.h"

namespace Sofa::Runtime::Stagecraft
{
	inline static constexpr unsigned int StagecraftFocusMode_TypeDefinitionIndex = 51695;

	enum class StagecraftFocusMode : ::System::Int32
	{
		SwitchZone = 0,
		SaveToZone = 1,
		TopZoneOnly = 2,
	};
}
