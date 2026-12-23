#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooCardBuffKind_TypeDefinitionIndex = 87839;

	enum class BangbooCardBuffKind : ::System::Int32
	{
		None = 0,
		Normal = 1,
		Special = 2,
	};
}
