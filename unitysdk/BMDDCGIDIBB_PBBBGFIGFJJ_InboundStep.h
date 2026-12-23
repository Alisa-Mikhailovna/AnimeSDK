#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BMDDCGIDIBB_PBBBGFIGFJJ_InboundStep_TypeDefinitionIndex = 72334;

	enum class BMDDCGIDIBB_PBBBGFIGFJJ_InboundStep : ::System::Int32
	{
		WalkToWait = 0,
		Wait = 1,
		FenceOpen = 2,
		WalkIn = 3,
		FenceClose = 4,
		HeadOffFreeStyle = 5,
		FloorDown = 6,
		HidePedestrian = 7,
		FloorUp = 8,
		Finished = 9,
	};
