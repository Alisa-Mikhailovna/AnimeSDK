#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooCombineHint_TypeDefinitionIndex = 87847;

	enum class BangbooCombineHint : ::System::Int32
	{
		None = 0,
		ProductPreview = 1,
		ProductReady = 2,
		StarUpPreview = 3,
		StarUpReady = 4,
	};
}
