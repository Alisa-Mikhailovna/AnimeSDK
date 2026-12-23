#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightRoleSkillRemarkParamSourceType_TypeDefinitionIndex = 14035;

	enum class GridFightRoleSkillRemarkParamSourceType : ::System::Int32
	{
		None = 0,
		Skill = 1,
		ParamList = 2,
	};
}
