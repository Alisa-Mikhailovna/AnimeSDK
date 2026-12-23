#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int DamageTextType_TypeDefinitionIndex = 25806;

	enum class DamageTextType : ::System::Int32
	{
		Invalid = 0,
		Critical = 1,
	};
}
