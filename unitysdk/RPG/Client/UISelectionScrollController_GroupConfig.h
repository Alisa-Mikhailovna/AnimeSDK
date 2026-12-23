#pragma once
#include "unitysdk/unitysdk.h"
namespace UnityEngine { class RectTransform; }

namespace RPG::Client
{
	inline static constexpr unsigned int UISelectionScrollController_GroupConfig_TypeDefinitionIndex = 75938;

	struct alignas(8) UISelectionScrollController_GroupConfig
	{
		::UnityEngine::RectTransform* Root; // 0x10
		::UnityEngine::RectTransform* Header; // 0x18
	};
}
