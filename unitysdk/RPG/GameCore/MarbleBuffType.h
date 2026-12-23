#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int MarbleBuffType_TypeDefinitionIndex = 17684;

	enum class MarbleBuffType : ::System::Int32
	{
		Default = 0,
		Stack = 1,
	};
}
