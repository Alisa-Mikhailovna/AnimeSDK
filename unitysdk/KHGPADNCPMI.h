#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingLaneWarning.h"

#define KHGPADNCPMI_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define KHGPADNCPMI_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define KHGPADNCPMI_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int KHGPADNCPMI_TypeDefinitionIndex = 82763;

	struct alignas(4) KHGPADNCPMI
	{
		::System::Int32 _LaneIndex_k__BackingField; // 0x10
		::RPG::GameCore::BangbooVsChenlingLaneWarning _Type_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingLaneWarning a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingLaneWarning))((::PBYTE)hIl2Cpp + KHGPADNCPMI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGPADNCPMI_GET_LANEINDEX_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingLaneWarning get_Type()
		{
			return ((::RPG::GameCore::BangbooVsChenlingLaneWarning(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGPADNCPMI_GET_TYPE_OFFSET))(this);
		}

	};
