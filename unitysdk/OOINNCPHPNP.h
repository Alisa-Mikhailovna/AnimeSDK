#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FECDLDCCHPN.h"

#define OOINNCPHPNP_CTOR_OFFSET UNITYSDK_OFFSET(0xD08EEA0)

inline static constexpr unsigned int OOINNCPHPNP_TypeDefinitionIndex = 77362;

	class OOINNCPHPNP : public ::FECDLDCCHPN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOINNCPHPNP_CTOR_OFFSET))(this);
		}

	};
