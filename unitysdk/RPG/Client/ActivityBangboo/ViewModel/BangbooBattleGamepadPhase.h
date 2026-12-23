#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo::ViewModel
{
	inline static constexpr unsigned int BangbooBattleGamepadPhase_TypeDefinitionIndex = 88072;

	enum class BangbooBattleGamepadPhase : ::System::Int32
	{
		Focus = 0,
		Cursor = 1,
		Drag = 2,
	};
}
