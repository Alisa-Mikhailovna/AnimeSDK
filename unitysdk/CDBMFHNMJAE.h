#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFNELKNNPGI.h"

#define CDBMFHNMJAE_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE43F0)

inline static constexpr unsigned int CDBMFHNMJAE_TypeDefinitionIndex = 80874;

	class CDBMFHNMJAE : public ::DFNELKNNPGI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBMFHNMJAE_CTOR_OFFSET))(this);
		}

	};
