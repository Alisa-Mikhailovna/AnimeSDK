#pragma once
#include "unitysdk/unitysdk.h"

#define IEHGPFIGKOB_HIAMHLFLDPO_GIHKIEHLAEG_OFFSET UNITYSDK_OFFSET(0x3080420)

inline static constexpr unsigned int IEHGPFIGKOB_HIAMHLFLDPO_TypeDefinitionIndex = 75333;

	struct alignas(4) IEHGPFIGKOB_HIAMHLFLDPO
	{
		::System::Single MIMJMNGMICF; // 0x10
		::System::Single CBDMAHCJGOL; // 0x14
		::System::Void GIHKIEHLAEG(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IEHGPFIGKOB_HIAMHLFLDPO_GIHKIEHLAEG_OFFSET))(this, a1, a2);
		}

	};
