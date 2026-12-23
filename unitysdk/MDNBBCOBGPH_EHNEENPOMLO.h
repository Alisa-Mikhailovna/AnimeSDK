#pragma once
#include "unitysdk/unitysdk.h"

#define MDNBBCOBGPH_EHNEENPOMLO_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define MDNBBCOBGPH_EHNEENPOMLO_GET_PARTIALTEAMMATEINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define MDNBBCOBGPH_EHNEENPOMLO_GET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int MDNBBCOBGPH_EHNEENPOMLO_TypeDefinitionIndex = 71247;

	struct alignas(4) MDNBBCOBGPH_EHNEENPOMLO
	{
		::System::Int32 _PartialTeammateIndex_k__BackingField; // 0x10
		::System::Int32 _StartPosition_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDNBBCOBGPH_EHNEENPOMLO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_PartialTeammateIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDNBBCOBGPH_EHNEENPOMLO_GET_PARTIALTEAMMATEINDEX_OFFSET))(this);
		}

		::System::Int32 get_StartPosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDNBBCOBGPH_EHNEENPOMLO_GET_STARTPOSITION_OFFSET))(this);
		}

	};
