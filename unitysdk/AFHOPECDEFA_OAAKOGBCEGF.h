#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AFHOPECDEFA;

#define AFHOPECDEFA_OAAKOGBCEGF_BBLEMPMKLJD_OFFSET UNITYSDK_OFFSET(0xDAA7100)
#define AFHOPECDEFA_OAAKOGBCEGF_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA6FC0)
#define AFHOPECDEFA_OAAKOGBCEGF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAA70B0)

inline static constexpr unsigned int AFHOPECDEFA_OAAKOGBCEGF_TypeDefinitionIndex = 63871;

	class AFHOPECDEFA_OAAKOGBCEGF : public ::System::Object
	{
	public:
		::AFHOPECDEFA* IEPCIODGJJD; // 0x10
		::System::Void _ctor(::AFHOPECDEFA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AFHOPECDEFA*))((::PBYTE)hIl2Cpp + AFHOPECDEFA_OAAKOGBCEGF_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHOPECDEFA_OAAKOGBCEGF_DISPOSE_OFFSET))(this);
		}

		::AFHOPECDEFA* BBLEMPMKLJD()
		{
			return ((::AFHOPECDEFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHOPECDEFA_OAAKOGBCEGF_BBLEMPMKLJD_OFFSET))(this);
		}

	};
