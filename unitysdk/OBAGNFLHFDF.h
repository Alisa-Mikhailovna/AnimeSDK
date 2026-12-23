#pragma once
#include "unitysdk/unitysdk.h"
class AOPFJGOELGI;

#define OBAGNFLHFDF_CTOR_OFFSET UNITYSDK_OFFSET(0x2C400)
#define OBAGNFLHFDF_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OBAGNFLHFDF_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define OBAGNFLHFDF_GET_SOURCELANEPOSITION_OFFSET UNITYSDK_OFFSET(0x1C80)
#define OBAGNFLHFDF_GET_TARGETLANEPOSITION_OFFSET UNITYSDK_OFFSET(0xEE70)

inline static constexpr unsigned int OBAGNFLHFDF_TypeDefinitionIndex = 82606;

	struct alignas(8) OBAGNFLHFDF
	{
		::AOPFJGOELGI* _Entity_k__BackingField; // 0x10
		::System::Int32 _LaneIndex_k__BackingField; // 0x18
		::System::Single _SourceLanePosition_k__BackingField; // 0x1C
		::System::Single _TargetLanePosition_k__BackingField; // 0x20
		::System::Void _ctor(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OBAGNFLHFDF_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::AOPFJGOELGI* get_Entity()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAGNFLHFDF_GET_ENTITY_OFFSET))(this);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAGNFLHFDF_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Single get_SourceLanePosition()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAGNFLHFDF_GET_SOURCELANEPOSITION_OFFSET))(this);
		}

		::System::Single get_TargetLanePosition()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAGNFLHFDF_GET_TARGETLANEPOSITION_OFFSET))(this);
		}

	};
