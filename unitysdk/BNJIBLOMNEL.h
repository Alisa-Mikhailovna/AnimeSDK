#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMMDKIBILJE.h"

#define BNJIBLOMNEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD12ABD0)
#define BNJIBLOMNEL_KLGKGCEDHFD_OFFSET UNITYSDK_OFFSET(0xCE4CFE0)
#define BNJIBLOMNEL_POPDGIDPFAK_OFFSET UNITYSDK_OFFSET(0xCE4D070)

inline static constexpr unsigned int BNJIBLOMNEL_TypeDefinitionIndex = 55840;

	class BNJIBLOMNEL : public ::OMMDKIBILJE
	{
	public:
		::System::Single DKJHMPAELJD; // 0x28
		::System::Single EJKJIMKBCGC; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJIBLOMNEL_CTOR_OFFSET))(this);
		}

		::System::Single KLGKGCEDHFD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJIBLOMNEL_KLGKGCEDHFD_OFFSET))(this);
		}

		::System::Void POPDGIDPFAK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BNJIBLOMNEL_POPDGIDPFAK_OFFSET))(this, a1);
		}

	};
