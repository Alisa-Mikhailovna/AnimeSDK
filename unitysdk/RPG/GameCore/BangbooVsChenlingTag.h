#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingTag_TypeDefinitionIndex = 17274;

	enum class BangbooVsChenlingTag : ::System::UInt16
	{
		None = 0,
		Bangboo = 1,
		Chenling = 2,
		Obstructive = 4,
		Invulnerable = 8,
		Support = 16,
		Placeholder = 32,
		Relocatable = 64,
		ControlImmune = 128,
		IgnoreWater = 256,
		Unhealable = 512,
		Boss = 1024,
		Interactable = 2048,
		InheritIdentity = 4096,
		BossKiller = 8192,
		DeathAudioDisabled = 16384,
	};
}
