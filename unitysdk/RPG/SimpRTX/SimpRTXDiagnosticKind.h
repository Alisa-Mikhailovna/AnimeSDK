#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::SimpRTX
{
	inline static constexpr unsigned int SimpRTXDiagnosticKind_TypeDefinitionIndex = 53962;

	enum class SimpRTXDiagnosticKind : ::System::Int32
	{
		MissingGeometry = 0,
		InvalidGeometry = 1,
		SliceExhausted = 2,
		SceneUnavailable = 3,
		NativeRegisterFailed = 4,
		InstanceBudgetFull = 5,
		StaticMoveRejected = 6,
		NonUniformScale = 7,
		StagedOpsBacklog = 8,
		Count = 9,
	};
}
