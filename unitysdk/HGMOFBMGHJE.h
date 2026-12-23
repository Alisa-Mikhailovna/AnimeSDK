#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

#define HGMOFBMGHJE_CTOR_OFFSET UNITYSDK_OFFSET(0x17770DD0)

inline static constexpr unsigned int HGMOFBMGHJE_TypeDefinitionIndex = 63811;

	class HGMOFBMGHJE : public ::System::Exception
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMOFBMGHJE_CTOR_OFFSET))(this);
		}

	};
