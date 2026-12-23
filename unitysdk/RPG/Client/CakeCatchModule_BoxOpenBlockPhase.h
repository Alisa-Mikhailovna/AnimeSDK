#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client
{
	inline static constexpr unsigned int CakeCatchModule_BoxOpenBlockPhase_TypeDefinitionIndex = 65584;

	enum class CakeCatchModule_BoxOpenBlockPhase : ::System::Int32
	{
		Idle = 0,
		AwaitRsp = 1,
		PreEnter = 2,
	};
}
