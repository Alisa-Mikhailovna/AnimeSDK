#pragma once
#include "unitysdk/unitysdk.h"

namespace Sofa::Core::ReactiveBinding
{
	inline static constexpr unsigned int ReactiveBindingPendingQueueKind_TypeDefinitionIndex = 46143;

	enum class ReactiveBindingPendingQueueKind : ::System::Int32
	{
		None = 0,
		PhaseBucket = 1,
		DeferredPhaseBucket = 2,
		Detached = 3,
		Executing = 4,
		ExecutingPending = 5,
	};
}
