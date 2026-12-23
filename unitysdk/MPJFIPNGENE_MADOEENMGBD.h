#pragma once
#include "unitysdk/unitysdk.h"
class NNDAJDLAHNC;

#define MPJFIPNGENE_MADOEENMGBD_CTOR_OFFSET UNITYSDK_OFFSET(0x30ACBB0)

inline static constexpr unsigned int MPJFIPNGENE_MADOEENMGBD_TypeDefinitionIndex = 45826;

	struct alignas(8) MPJFIPNGENE_MADOEENMGBD
	{
		::System::Boolean GPCDMHMDIHC; // 0x10
		::System::Byte _padding0[0x7];
		::NNDAJDLAHNC* JCHFCNFHCMM; // 0x18
		::System::Void _ctor(::System::Boolean a1, ::NNDAJDLAHNC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::NNDAJDLAHNC*))((::PBYTE)hIl2Cpp + MPJFIPNGENE_MADOEENMGBD_CTOR_OFFSET))(this, a1, a2);
		}

	};
