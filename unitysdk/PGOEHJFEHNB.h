#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLLNMFOBHEI.h"

#define PGOEHJFEHNB_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xD3693C0)
#define PGOEHJFEHNB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3692B0)
#define PGOEHJFEHNB_DPMJELFJBBE_OFFSET UNITYSDK_OFFSET(0xD3692D0)

inline static constexpr unsigned int PGOEHJFEHNB_TypeDefinitionIndex = 51727;

	class PGOEHJFEHNB
	{
	public:
		::System::Void _ctor(::LLLNMFOBHEI a1)
		{
			return ((::System::Void(*)(::PVOID, ::LLLNMFOBHEI))((::PBYTE)hIl2Cpp + PGOEHJFEHNB_CTOR_OFFSET))(this, a1);
		}

		::System::Void DPMJELFJBBE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOEHJFEHNB_DPMJELFJBBE_OFFSET))(this);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOEHJFEHNB_BOEEIOMJGKG_OFFSET))(this);
		}

	};
