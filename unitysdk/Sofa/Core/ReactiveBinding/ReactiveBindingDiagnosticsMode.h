#pragma once
#include "unitysdk/unitysdk.h"

namespace Sofa::Core::ReactiveBinding
{
	inline static constexpr unsigned int ReactiveBindingDiagnosticsMode_TypeDefinitionIndex = 46127;

	enum class ReactiveBindingDiagnosticsMode : ::System::Int32
	{
		Off = 0,
		Light = 1,
		Deep = 2,
	};
}
