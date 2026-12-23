#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooType_TypeDefinitionIndex = 11287;

	enum class BangbooType : ::System::Int32
	{
		Invalid = 0,
		Fight = 1,
		Tactics = 2,
	};
}
