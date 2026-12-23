#pragma once
#include "unitysdk/unitysdk.h"

#define LHMANIEBCGD_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)
#define LHMANIEBCGD_GET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xEE60)
#define LHMANIEBCGD_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define LHMANIEBCGD_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)
#define LHMANIEBCGD_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int LHMANIEBCGD_TypeDefinitionIndex = 82639;

	struct alignas(4) LHMANIEBCGD
	{
		::System::Int32 _RuntimeID_k__BackingField; // 0x10
		::System::Int32 _LaneIndex_k__BackingField; // 0x14
		::System::Int32 _CellIndex_k__BackingField; // 0x18
		::System::Int32 _Amount_k__BackingField; // 0x1C
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LHMANIEBCGD_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Int32 get_RuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHMANIEBCGD_GET_RUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHMANIEBCGD_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_CellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHMANIEBCGD_GET_CELLINDEX_OFFSET))(this);
		}

		::System::Int32 get_Amount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHMANIEBCGD_GET_AMOUNT_OFFSET))(this);
		}

	};
