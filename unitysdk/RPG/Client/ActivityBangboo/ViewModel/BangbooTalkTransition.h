#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo::ViewModel
{
	inline static constexpr unsigned int BangbooTalkTransition_TypeDefinitionIndex = 88133;

	enum class BangbooTalkTransition : ::System::Int32
	{
		FadeIn = 0,
		Continue = 1,
		Switch = 2,
		FadeOut = 3,
	};
}
