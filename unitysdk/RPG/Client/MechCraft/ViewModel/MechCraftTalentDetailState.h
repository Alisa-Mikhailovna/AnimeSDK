#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::MechCraft::ViewModel
{
	inline static constexpr unsigned int MechCraftTalentDetailState_TypeDefinitionIndex = 84457;

	enum class MechCraftTalentDetailState : ::System::Int32
	{
		Default = 0,
		Locked = 1,
		Finished = 2,
	};
}
