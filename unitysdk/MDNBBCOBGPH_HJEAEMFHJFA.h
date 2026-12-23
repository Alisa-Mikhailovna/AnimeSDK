#pragma once
#include "unitysdk/unitysdk.h"

#define MDNBBCOBGPH_HJEAEMFHJFA_COMPARETO_OFFSET UNITYSDK_OFFSET(0x243E0)
#define MDNBBCOBGPH_HJEAEMFHJFA_CTOR_OFFSET UNITYSDK_OFFSET(0x243D0)
#define MDNBBCOBGPH_HJEAEMFHJFA_GET_HADAVATARCOUNT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define MDNBBCOBGPH_HJEAEMFHJFA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int MDNBBCOBGPH_HJEAEMFHJFA_TypeDefinitionIndex = 71248;

	struct alignas(4) MDNBBCOBGPH_HJEAEMFHJFA
	{
		::System::Int32 _Position_k__BackingField; // 0x10
		::System::Int32 _HadAvatarCount_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDNBBCOBGPH_HJEAEMFHJFA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_Position()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDNBBCOBGPH_HJEAEMFHJFA_GET_POSITION_OFFSET))(this);
		}

		::System::Int32 get_HadAvatarCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDNBBCOBGPH_HJEAEMFHJFA_GET_HADAVATARCOUNT_OFFSET))(this);
		}

		/*
		::System::Int32 CompareTo(::MDNBBCOBGPH_HJEAEMFHJFA a1)
		{
			return ((::System::Int32(*)(::PVOID, ::MDNBBCOBGPH_HJEAEMFHJFA))((::PBYTE)hIl2Cpp + MDNBBCOBGPH_HJEAEMFHJFA_COMPARETO_OFFSET))(this, a1);
		}
		*/

	};
