#pragma once
#include "unitysdk/unitysdk.h"

namespace Sofa::Runtime::Stagecraft
{
	inline static constexpr unsigned int ManaVideoSourceType_TypeDefinitionIndex = 51717;

	enum class ManaVideoSourceType : ::System::Int32
	{
		Video = 0,
		Guide = 1,
	};
}
