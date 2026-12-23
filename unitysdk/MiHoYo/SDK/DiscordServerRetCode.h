#pragma once
#include "unitysdk/unitysdk.h"

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int DiscordServerRetCode_TypeDefinitionIndex = 8321;

	enum class DiscordServerRetCode : ::System::Int32
	{
		NotBound = 3320,
		TokenAbsent = 3321,
		TokenRefreshFailed = 3322,
		RpDisabled = 3323,
		GameUidNotOwned = 3324,
	};
}
