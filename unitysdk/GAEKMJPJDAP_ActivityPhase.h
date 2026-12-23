#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int GAEKMJPJDAP_ActivityPhase_TypeDefinitionIndex = 63911;

	enum class GAEKMJPJDAP_ActivityPhase : ::System::Int32
	{
		PhaseNotStarted = 0,
		PhaseReserve = 1,
		PhaseFPDraw = 2,
		PhaseShow = 3,
		PhasePlay = 4,
	};
