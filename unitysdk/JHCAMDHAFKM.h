#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOGBNBGMIHF.h"
class CLFIGBPHLHI;
class JHCAMDHAFKM;

#define JHCAMDHAFKM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC0AE390)
#define JHCAMDHAFKM_CLONE_OFFSET UNITYSDK_OFFSET(0xC0AE470)
#define JHCAMDHAFKM_CTOR_OFFSET UNITYSDK_OFFSET(0xC0AE450)
#define JHCAMDHAFKM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC0AE510)
#define JHCAMDHAFKM_REVERSE_OFFSET UNITYSDK_OFFSET(0xC0AE4C0)

inline static constexpr unsigned int JHCAMDHAFKM_TypeDefinitionIndex = 76865;

	class JHCAMDHAFKM : public ::MOGBNBGMIHF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCAMDHAFKM_CTOR_OFFSET))(this);
		}

		static ::JHCAMDHAFKM* BPLPBPMEODA(::System::Single a1)
		{
			return ((::JHCAMDHAFKM*(*)(::System::Single))((::PBYTE)hIl2Cpp + JHCAMDHAFKM_BPLPBPMEODA_OFFSET))(a1);
		}

		::CLFIGBPHLHI* Clone()
		{
			return ((::CLFIGBPHLHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCAMDHAFKM_CLONE_OFFSET))(this);
		}

		::CLFIGBPHLHI* Reverse()
		{
			return ((::CLFIGBPHLHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCAMDHAFKM_REVERSE_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHCAMDHAFKM_PAGKOAEOLKA_OFFSET))(this, a1);
		}

	};
