#pragma once
#include "unitysdk/unitysdk.h"

namespace Sofa::Core::Stagecraft
{
	inline static constexpr unsigned int StagecraftReentryMode_TypeDefinitionIndex = 45970;

	enum class StagecraftReentryMode : ::System::Int32
	{
		Concurrent = 0,
		Restart = 1,
	};
}
