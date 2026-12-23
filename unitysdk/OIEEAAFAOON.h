#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHCNDENHLGO.h"

#define OIEEAAFAOON_CTOR_OFFSET UNITYSDK_OFFSET(0xCF64BA0)

inline static constexpr unsigned int OIEEAAFAOON_TypeDefinitionIndex = 86898;

	class OIEEAAFAOON : public ::DHCNDENHLGO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIEEAAFAOON_CTOR_OFFSET))(this);
		}

	};
