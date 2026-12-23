#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/LIDCEDIBGOF_Stage.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
class APFLEBPPFBN;
class CAIHLOPFFLD;
class OMALHIKKDIJ;
class PGOKFAEOAKF;
namespace RPG::GameCore { class BangbooVsChenlingCutinConfig; }

#define LIDCEDIBGOF_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC6BE9C0)
#define LIDCEDIBGOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC6BE800)
#define LIDCEDIBGOF_MACEHMFBNLP_OFFSET UNITYSDK_OFFSET(0xC6BEF80)

inline static constexpr unsigned int LIDCEDIBGOF_TypeDefinitionIndex = 82666;

	class LIDCEDIBGOF : public ::NAJJJACIAHJ
	{
	public:
		::HKFPKFFNFLK LPCDHEMDNEL; // 0x10
		::APFLEBPPFBN* HINDODOFCLK; // 0x68
		::RPG::GameCore::BangbooVsChenlingCutinConfig* IDBHEIGGNPI; // 0x70
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0x78
		::PGOKFAEOAKF* BJCHCAIMLFE; // 0x80
		::OMALHIKKDIJ* KOIDLDFAKEP; // 0x88
		::LIDCEDIBGOF_Stage PMCOAFPCDFM; // 0x90
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingCutinConfig* a1, ::APFLEBPPFBN* a2, ::CAIHLOPFFLD* a3, ::OMALHIKKDIJ* a4, ::HKFPKFFNFLK a5, ::PGOKFAEOAKF* a6)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingCutinConfig*, ::APFLEBPPFBN*, ::CAIHLOPFFLD*, ::OMALHIKKDIJ*, ::HKFPKFFNFLK, ::PGOKFAEOAKF*))((::PBYTE)hIl2Cpp + LIDCEDIBGOF_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + LIDCEDIBGOF_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::System::Void MACEHMFBNLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDCEDIBGOF_MACEHMFBNLP_OFFSET))(this);
		}

	};
