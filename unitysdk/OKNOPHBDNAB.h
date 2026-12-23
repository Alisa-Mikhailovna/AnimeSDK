#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OKNOPHBDNAB_AMIOJKLDALI_OFFSET UNITYSDK_OFFSET(0xCFE5FF0)
#define OKNOPHBDNAB_FPPOHEPFLPC_OFFSET UNITYSDK_OFFSET(0xCFE5F90)

inline static constexpr unsigned int OKNOPHBDNAB_TypeDefinitionIndex = 57288;

	class OKNOPHBDNAB : public ::System::Object
	{
	public:
		static ::System::Void FPPOHEPFLPC()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKNOPHBDNAB_FPPOHEPFLPC_OFFSET))();
		}

		static ::System::Void AMIOJKLDALI()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKNOPHBDNAB_AMIOJKLDALI_OFFSET))();
		}

	};
