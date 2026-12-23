#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NHECPCFDDGI_State_TypeDefinitionIndex = 46078;

	enum class NHECPCFDDGI_State : ::System::Int32
	{
		Created = 0,
		Running = 1,
		Stopping = 2,
		Finished = 3,
		Disposed = 4,
	};
