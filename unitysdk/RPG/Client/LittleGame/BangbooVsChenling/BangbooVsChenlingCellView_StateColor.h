#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCellView_VisualState.h"
#include "unitysdk/UnityEngine/Color.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingCellView_StateColor_TypeDefinitionIndex = 82570;

	struct alignas(4) BangbooVsChenlingCellView_StateColor
	{
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView_VisualState State; // 0x10
		::UnityEngine::Color Color; // 0x14
	};
}
