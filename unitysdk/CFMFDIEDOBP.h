#pragma once
#include "unitysdk/unitysdk.h"

#define CFMFDIEDOBP_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define CFMFDIEDOBP_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)
#define CFMFDIEDOBP_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int CFMFDIEDOBP_TypeDefinitionIndex = 82600;

	struct alignas(4) CFMFDIEDOBP
	{
		::System::Int32 _LaneIndex_k__BackingField; // 0x10
		::System::Int32 _CellIndex_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CFMFDIEDOBP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMFDIEDOBP_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_CellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMFDIEDOBP_GET_CELLINDEX_OFFSET))(this);
		}

	};
