#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGKEILLNKIC.h"

#define BCKALGIJEKG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3FF3E0)

inline static constexpr unsigned int BCKALGIJEKG_TypeDefinitionIndex = 43055;

	class BCKALGIJEKG : public ::AGKEILLNKIC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKALGIJEKG_CTOR_OFFSET))(this);
		}

	};
