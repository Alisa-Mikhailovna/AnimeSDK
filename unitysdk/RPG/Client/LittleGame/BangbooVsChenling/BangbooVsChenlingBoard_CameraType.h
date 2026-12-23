#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingBoard_CameraType_TypeDefinitionIndex = 82549;

	enum class BangbooVsChenlingBoard_CameraType : ::System::Int32
	{
		Game = 0,
		Ready = 1,
		Reward = 2,
		Boss = 3,
	};
}
