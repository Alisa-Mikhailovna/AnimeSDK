#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int HPBarType_TypeDefinitionIndex = 17114;

	enum class HPBarType : ::System::Int32
	{
		Normal = 0,
		Multi = 1,
	};
}
