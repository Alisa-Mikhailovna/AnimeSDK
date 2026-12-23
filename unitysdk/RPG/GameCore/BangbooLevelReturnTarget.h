#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooLevelReturnTarget_TypeDefinitionIndex = 11289;

	enum class BangbooLevelReturnTarget : ::System::Int32
	{
		None = 0,
		World = 1,
		LevelPage = 2,
	};
}
