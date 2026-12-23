#pragma once
#include "unitysdk/unitysdk.h"

namespace HoudiniEngineUnity
{
	inline static constexpr unsigned int JSONContainerType_TypeDefinitionIndex = 42320;

	enum class JSONContainerType : ::System::Int32
	{
		Array = 0,
		Object = 1,
	};
}
