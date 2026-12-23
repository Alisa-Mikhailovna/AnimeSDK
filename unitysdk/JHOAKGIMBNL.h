#pragma once
#include "unitysdk/unitysdk.h"

#define JHOAKGIMBNL_CTOR_OFFSET UNITYSDK_OFFSET(0x17110)
#define JHOAKGIMBNL_GET_DIALOGID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define JHOAKGIMBNL_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x1D10)

inline static constexpr unsigned int JHOAKGIMBNL_TypeDefinitionIndex = 82807;

	struct alignas(4) JHOAKGIMBNL
	{
		::System::UInt32 _DialogID_k__BackingField; // 0x10
		::System::Single _Duration_k__BackingField; // 0x14
		::System::Void _ctor(::System::UInt32 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + JHOAKGIMBNL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_DialogID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHOAKGIMBNL_GET_DIALOGID_OFFSET))(this);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JHOAKGIMBNL_GET_DURATION_OFFSET))(this);
		}

	};
