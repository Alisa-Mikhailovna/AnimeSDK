#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int ComplexSkillAIValueOverflowType_TypeDefinitionIndex = 16113;

	enum class ComplexSkillAIValueOverflowType : ::System::Int32
	{
		Damage = 0,
		Heal = 1,
	};
}
