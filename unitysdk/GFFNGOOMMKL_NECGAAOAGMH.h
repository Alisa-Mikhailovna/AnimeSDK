#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"

#define GFFNGOOMMKL_NECGAAOAGMH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x307A080)

inline static constexpr unsigned int GFFNGOOMMKL_NECGAAOAGMH_TypeDefinitionIndex = 80171;

	struct alignas(8) GFFNGOOMMKL_NECGAAOAGMH
	{
		::System::Boolean OHAKMNKICDE; // 0x10
		::System::Byte _padding0[0x3];
		::System::ValueTuple_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::ValueTuple_2<::System::UInt32, ::System::UInt32>> NOJAHOAGBHB; // 0x14
		::System::Byte _padding1[0x8];
		::System::Single ILDLJANNNEJ; // 0x24
		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFNGOOMMKL_NECGAAOAGMH_KHGIKBFDLFB_OFFSET))(this);
		}

	};
