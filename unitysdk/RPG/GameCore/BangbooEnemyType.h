#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooEnemyType_TypeDefinitionIndex = 11288;

	enum class BangbooEnemyType : ::System::Int32
	{
		Invalid = 0,
		Normal = 1,
		Elite = 2,
		Boss = 3,
	};
}
