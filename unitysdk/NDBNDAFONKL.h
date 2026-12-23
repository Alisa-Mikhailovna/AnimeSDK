#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define NDBNDAFONKL_ADDDGLGMBHE_OFFSET UNITYSDK_OFFSET(0x289C0)
#define NDBNDAFONKL_DPBEEJGFJLN_OFFSET UNITYSDK_OFFSET(0x28A30)
#define NDBNDAFONKL_EPKBEFCKKDJ_OFFSET UNITYSDK_OFFSET(0x28A80)
#define NDBNDAFONKL_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0x28970)

inline static constexpr unsigned int NDBNDAFONKL_TypeDefinitionIndex = 75423;

	struct alignas(4) NDBNDAFONKL
	{
		::System::String* MNLPJLBAJKJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNDAFONKL_MNLPJLBAJKJ_OFFSET))(this);
		}

		::System::String* ADDDGLGMBHE()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNDAFONKL_ADDDGLGMBHE_OFFSET))(this);
		}

		::System::String* DPBEEJGFJLN()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNDAFONKL_DPBEEJGFJLN_OFFSET))(this);
		}

		::System::String* EPKBEFCKKDJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNDAFONKL_EPKBEFCKKDJ_OFFSET))(this);
		}

	};
