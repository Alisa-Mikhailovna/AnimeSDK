#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightRoleSkillRemark_RemarkState_TypeDefinitionIndex = 68033;

	enum class GridFightRoleSkillRemark_RemarkState : ::System::Int32
	{
		Disable = 0,
		Inactive = 1,
		Active = 2,
	};
}
