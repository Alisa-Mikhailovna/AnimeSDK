#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemCost_ItemOneofCase_TypeDefinitionIndex = 29084;

	enum class ItemCost_ItemOneofCase : ::System::Int32
	{
		None = 0,
		PileItem = 12,
		EquipmentUniqueId = 3,
		RelicUniqueId = 2,
		BlindBoxPetUid = 7,
	};
}
