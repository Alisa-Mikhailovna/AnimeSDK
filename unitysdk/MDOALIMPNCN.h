#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJPFGOGOLBI.h"
class KDCNOMHGMNO;

#define MDOALIMPNCN_CTOR_OFFSET UNITYSDK_OFFSET(0xC8E79E0)
#define MDOALIMPNCN_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC8E78D0)
#define MDOALIMPNCN_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC8E7980)

inline static constexpr unsigned int MDOALIMPNCN_TypeDefinitionIndex = 56052;

	class MDOALIMPNCN : public ::GJPFGOGOLBI
	{
	public:
		::KDCNOMHGMNO* EHEHKFOELOK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOALIMPNCN_CTOR_OFFSET))(this);
		}

		::System::Void DAMDMJJKLON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOALIMPNCN_DAMDMJJKLON_OFFSET))(this);
		}

		::System::Void NLBNJGKAMII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOALIMPNCN_NLBNJGKAMII_OFFSET))(this);
		}

	};
