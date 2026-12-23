#pragma once
#include "unitysdk/unitysdk.h"

namespace MiHoYo::SDK::Console::OS
{
	inline static constexpr unsigned int ConsoleDiscordManager_Phase_TypeDefinitionIndex = 9202;

	enum class ConsoleDiscordManager_Phase : ::System::Int32
	{
		Idle = 0,
		UpdatingToken = 3,
		Connecting = 4,
		Ready = 5,
		Failed = 6,
	};
}
