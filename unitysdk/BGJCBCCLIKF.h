#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define BGJCBCCLIKF_ADDDGLGMBHE_OFFSET UNITYSDK_OFFSET(0x195E0)
#define BGJCBCCLIKF_DPBEEJGFJLN_OFFSET UNITYSDK_OFFSET(0x19650)
#define BGJCBCCLIKF_EPKBEFCKKDJ_OFFSET UNITYSDK_OFFSET(0x196C0)
#define BGJCBCCLIKF_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0x19570)

inline static constexpr unsigned int BGJCBCCLIKF_TypeDefinitionIndex = 75424;

	struct alignas(4) BGJCBCCLIKF
	{
		::System::String* MNLPJLBAJKJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJCBCCLIKF_MNLPJLBAJKJ_OFFSET))(this);
		}

		::System::String* ADDDGLGMBHE()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJCBCCLIKF_ADDDGLGMBHE_OFFSET))(this);
		}

		::System::String* DPBEEJGFJLN()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJCBCCLIKF_DPBEEJGFJLN_OFFSET))(this);
		}

		::System::String* EPKBEFCKKDJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJCBCCLIKF_EPKBEFCKKDJ_OFFSET))(this);
		}

	};
