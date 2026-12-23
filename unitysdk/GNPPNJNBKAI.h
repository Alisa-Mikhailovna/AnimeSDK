#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEKEIBNBMDJ.h"
#include "unitysdk/EnviromentSystemV2Space/OutputType.h"
class CBEBICGIOAB;
class GGJFAFONDHN;
class ODGPPIHLOFF;

#define GNPPNJNBKAI_BAAHEGAIGGF_OFFSET UNITYSDK_OFFSET(0x175C6820)
#define GNPPNJNBKAI_CKMGEEOAGAD_OFFSET UNITYSDK_OFFSET(0x175C6740)
#define GNPPNJNBKAI_CTOR_OFFSET UNITYSDK_OFFSET(0x175C66B0)
#define GNPPNJNBKAI_JPDEBGCMGCO_OFFSET UNITYSDK_OFFSET(0x175C7770)

inline static constexpr unsigned int GNPPNJNBKAI_TypeDefinitionIndex = 51388;

	class GNPPNJNBKAI : public ::AEKEIBNBMDJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPPNJNBKAI_CTOR_OFFSET))(this);
		}

		::System::Boolean CKMGEEOAGAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPPNJNBKAI_CKMGEEOAGAD_OFFSET))(this);
		}

		::ODGPPIHLOFF* BAAHEGAIGGF(::GGJFAFONDHN* a1, ::EnviromentSystemV2Space::OutputType a2, ::CBEBICGIOAB* a3)
		{
			return ((::ODGPPIHLOFF*(*)(::PVOID, ::GGJFAFONDHN*, ::EnviromentSystemV2Space::OutputType, ::CBEBICGIOAB*))((::PBYTE)hIl2Cpp + GNPPNJNBKAI_BAAHEGAIGGF_OFFSET))(this, a1, a2, a3);
		}

		::ODGPPIHLOFF* JPDEBGCMGCO(::GGJFAFONDHN* a1, ::CBEBICGIOAB* a2)
		{
			return ((::ODGPPIHLOFF*(*)(::PVOID, ::GGJFAFONDHN*, ::CBEBICGIOAB*))((::PBYTE)hIl2Cpp + GNPPNJNBKAI_JPDEBGCMGCO_OFFSET))(this, a1, a2);
		}

	};
