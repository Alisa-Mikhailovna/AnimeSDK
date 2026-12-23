#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCellView_VisualState.h"
namespace UnityEngine { class Renderer; }

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingCellView_StateRenderer_TypeDefinitionIndex = 82571;

	struct alignas(8) BangbooVsChenlingCellView_StateRenderer
	{
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView_VisualState State; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Renderer* Renderer; // 0x18
	};
}
