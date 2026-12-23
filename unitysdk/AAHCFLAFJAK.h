#pragma once
#include "unitysdk/unitysdk.h"

#define AAHCFLAFJAK_CTOR_OFFSET UNITYSDK_OFFSET(0xEE80)
#define AAHCFLAFJAK_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC800)
#define AAHCFLAFJAK_GET_LANEHEIGHT_OFFSET UNITYSDK_OFFSET(0xEE60)
#define AAHCFLAFJAK_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define AAHCFLAFJAK_GET_LANEPOSITION_OFFSET UNITYSDK_OFFSET(0xEE70)
#define AAHCFLAFJAK_GET_TARGETRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int AAHCFLAFJAK_TypeDefinitionIndex = 82498;

	struct alignas(4) AAHCFLAFJAK
	{
		::System::Boolean _IsValid_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 _TargetRuntimeID_k__BackingField; // 0x14
		::System::Int32 _LaneIndex_k__BackingField; // 0x18
		::System::Int32 _LaneHeight_k__BackingField; // 0x1C
		::System::Single _LanePosition_k__BackingField; // 0x20
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AAHCFLAFJAK_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHCFLAFJAK_GET_ISVALID_OFFSET))(this);
		}

		::System::Int32 get_TargetRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHCFLAFJAK_GET_TARGETRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHCFLAFJAK_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_LaneHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHCFLAFJAK_GET_LANEHEIGHT_OFFSET))(this);
		}

		::System::Single get_LanePosition()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHCFLAFJAK_GET_LANEPOSITION_OFFSET))(this);
		}

	};
