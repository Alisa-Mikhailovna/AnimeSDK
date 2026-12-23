#pragma once
#include "unitysdk/unitysdk.h"

namespace HoudiniEngineUnity
{
	inline static constexpr unsigned int HEU_ToolsInfo_PaintMeshVisibility_TypeDefinitionIndex = 42401;

	enum class HEU_ToolsInfo_PaintMeshVisibility : ::System::Int32
	{
		AUTO = 0,
		SHOW = 1,
		HIDE = 2,
	};
}
