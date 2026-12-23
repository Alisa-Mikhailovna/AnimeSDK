#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::PerformanceTools
{
	inline static constexpr unsigned int CpuProfileToolsApi_Operation_TypeDefinitionIndex = 77418;

	enum class CpuProfileToolsApi_Operation : ::System::Int32
	{
		SetModuleSelected = 0,
		StartSelected = 1,
		StopAll = 2,
		UploadRecent = 3,
		RequestSnapshot = 4,
	};
}
