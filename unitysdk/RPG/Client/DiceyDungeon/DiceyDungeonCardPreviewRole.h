#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonCardPreviewRole_TypeDefinitionIndex = 86325;

	enum class DiceyDungeonCardPreviewRole : ::System::Int32
	{
		Unactive = 0,
		Active = 1,
		Related = 2,
	};
}
