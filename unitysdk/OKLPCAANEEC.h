#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BEHIEMGNFOH;
class DIECOFDJOHI;

#define OKLPCAANEEC_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE2950)
#define OKLPCAANEEC_DPOOENDPODP_OFFSET UNITYSDK_OFFSET(0xCFE28B0)
#define OKLPCAANEEC_EKDFPFMPIHO_OFFSET UNITYSDK_OFFSET(0xCFE2770)
#define OKLPCAANEEC_HLEMGONLCIA_OFFSET UNITYSDK_OFFSET(0xCFE26D0)
#define OKLPCAANEEC_MPPEMJDOAFL_OFFSET UNITYSDK_OFFSET(0xCFE2810)

inline static constexpr unsigned int OKLPCAANEEC_TypeDefinitionIndex = 86027;

	class OKLPCAANEEC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLPCAANEEC_CTOR_OFFSET))(this);
		}

		::System::Boolean HLEMGONLCIA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLPCAANEEC_HLEMGONLCIA_OFFSET))(this);
		}

		::DIECOFDJOHI* EKDFPFMPIHO()
		{
			return ((::DIECOFDJOHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLPCAANEEC_EKDFPFMPIHO_OFFSET))(this);
		}

		::System::Boolean MPPEMJDOAFL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLPCAANEEC_MPPEMJDOAFL_OFFSET))(this);
		}

		::BEHIEMGNFOH* DPOOENDPODP()
		{
			return ((::BEHIEMGNFOH*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLPCAANEEC_DPOOENDPODP_OFFSET))(this);
		}

	};
