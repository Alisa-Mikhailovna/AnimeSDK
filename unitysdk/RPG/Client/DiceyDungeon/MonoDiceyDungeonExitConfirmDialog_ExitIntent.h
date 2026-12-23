#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonExitConfirmDialog_ExitIntent_TypeDefinitionIndex = 86258;

	enum class MonoDiceyDungeonExitConfirmDialog_ExitIntent : ::System::Int32
	{
		None = 0,
		GiveUpAndSettle = 1,
		Suspend = 2,
	};
}
