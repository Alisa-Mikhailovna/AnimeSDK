#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int AISelectorComposeType_TypeDefinitionIndex = 16104;

	enum class AISelectorComposeType : ::System::Int32
	{
		ByAnd = 0,
		ByOr = 1,
	};
}
