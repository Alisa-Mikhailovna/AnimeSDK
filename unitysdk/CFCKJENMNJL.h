#pragma once
#include "unitysdk/unitysdk.h"

#define CFCKJENMNJL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD76930)
#define CFCKJENMNJL_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xDD76400)

inline static constexpr unsigned int CFCKJENMNJL_TypeDefinitionIndex = 71852;

	class CFCKJENMNJL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCKJENMNJL_CTOR_OFFSET))(this);
		}

		::System::Void GGNBOEIMEPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCKJENMNJL_GGNBOEIMEPM_OFFSET))(this);
		}

	};
