#pragma once
#include "unitysdk/unitysdk.h"

#define EBCEPOAFNFC_CTOR_OFFSET UNITYSDK_OFFSET(0x14B222E0)
#define EBCEPOAFNFC_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0x14B22180)

inline static constexpr unsigned int EBCEPOAFNFC_TypeDefinitionIndex = 71851;

	class EBCEPOAFNFC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEPOAFNFC_CTOR_OFFSET))(this);
		}

		::System::Void GGNBOEIMEPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEPOAFNFC_GGNBOEIMEPM_OFFSET))(this);
		}

	};
