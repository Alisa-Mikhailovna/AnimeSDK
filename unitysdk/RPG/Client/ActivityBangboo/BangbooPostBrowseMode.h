#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooPostBrowseMode_TypeDefinitionIndex = 87695;

	enum class BangbooPostBrowseMode : ::System::Int32
	{
		StoryFlow = 0,
		FreeBrowse = 1,
	};
}
