#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DFNELKNNPGI_CTOR_OFFSET UNITYSDK_OFFSET(0xFE28E40)

inline static constexpr unsigned int DFNELKNNPGI_TypeDefinitionIndex = 80872;

	class DFNELKNNPGI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNELKNNPGI_CTOR_OFFSET))(this);
		}

	};
