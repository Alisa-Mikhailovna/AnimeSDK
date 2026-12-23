#pragma once
#include "unitysdk/unitysdk.h"
namespace UnityEngine { class Transform; }

namespace RPG::Client
{
	inline static constexpr unsigned int MoveAnchor_TypeDefinitionIndex = 71926;

	struct alignas(8) MoveAnchor
	{
		::UnityEngine::Transform* Anchor; // 0x10
		::System::Single MoveSpeed; // 0x18
	};
}
