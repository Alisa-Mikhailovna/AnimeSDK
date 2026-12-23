#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPNIHFOOFLP_ZoneOut.h"
#include "unitysdk/System/Object.h"

#define JPNIHFOOFLP_MIOKGJMKKEM_ACIFNKPKLPN_OFFSET UNITYSDK_OFFSET(0xC1ED100)
#define JPNIHFOOFLP_MIOKGJMKKEM_BHDEAPKIGGD_OFFSET UNITYSDK_OFFSET(0xC1EDDA0)
#define JPNIHFOOFLP_MIOKGJMKKEM_CLDELANGKJL_OFFSET UNITYSDK_OFFSET(0xC1ED1A0)
#define JPNIHFOOFLP_MIOKGJMKKEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EE130)
#define JPNIHFOOFLP_MIOKGJMKKEM_GCIIGOIBABF_OFFSET UNITYSDK_OFFSET(0xC1ED150)
#define JPNIHFOOFLP_MIOKGJMKKEM_KDHDMDBKNJE_OFFSET UNITYSDK_OFFSET(0xC1ED0B0)
#define JPNIHFOOFLP_MIOKGJMKKEM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC1EDA50)

inline static constexpr unsigned int JPNIHFOOFLP_MIOKGJMKKEM_TypeDefinitionIndex = 64902;

	class JPNIHFOOFLP_MIOKGJMKKEM : public ::System::Object
	{
	public:
		::JPNIHFOOFLP_ZoneOut MNHEIJMJNCJ; // 0x10
		::System::Single MEFOJIDMGJE; // 0x14
		::System::Single BLOBOKKCOAA; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNIHFOOFLP_MIOKGJMKKEM_CTOR_OFFSET))(this);
		}

		::System::Boolean BHDEAPKIGGD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNIHFOOFLP_MIOKGJMKKEM_BHDEAPKIGGD_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNIHFOOFLP_MIOKGJMKKEM_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Boolean KDHDMDBKNJE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNIHFOOFLP_MIOKGJMKKEM_KDHDMDBKNJE_OFFSET))(this);
		}

		::System::Boolean ACIFNKPKLPN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNIHFOOFLP_MIOKGJMKKEM_ACIFNKPKLPN_OFFSET))(this);
		}

		::System::Boolean GCIIGOIBABF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNIHFOOFLP_MIOKGJMKKEM_GCIIGOIBABF_OFFSET))(this);
		}

		::System::Boolean CLDELANGKJL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNIHFOOFLP_MIOKGJMKKEM_CLDELANGKJL_OFFSET))(this);
		}

	};
