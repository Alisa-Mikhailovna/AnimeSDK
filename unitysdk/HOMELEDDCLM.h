#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFNKILGFDBB.h"
#include "unitysdk/HKFPKFFNFLK.h"
class APJDNLGCCMK;
class EOKBDDNBFDN;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingTimedModifierConfig; }

#define HOMELEDDCLM_CTOR_OFFSET UNITYSDK_OFFSET(0x178A1870)
#define HOMELEDDCLM_DAENOGJCGFK_OFFSET UNITYSDK_OFFSET(0x178A1C40)
#define HOMELEDDCLM_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0x178A1B80)
#define HOMELEDDCLM_NENKKMABFEA_OFFSET UNITYSDK_OFFSET(0x178A19A0)

inline static constexpr unsigned int HOMELEDDCLM_TypeDefinitionIndex = 82662;

	class HOMELEDDCLM : public ::AFNKILGFDBB
	{
	public:
		::EOKBDDNBFDN* MBLGADCPAHI; // 0x88
		::RPG::GameCore::BangbooVsChenlingTimedModifierConfig* IGHAHBNLIJA; // 0x90
		::System::Single AHHGKGLJOMO; // 0x98
		::System::Boolean MIDEFACFFND; // 0x9C
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingTimedModifierConfig* a1, ::EOKBDDNBFDN* a2, ::OMALHIKKDIJ* a3, ::APJDNLGCCMK* a4, ::HKFPKFFNFLK a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig*, ::EOKBDDNBFDN*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + HOMELEDDCLM_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void NENKKMABFEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOMELEDDCLM_NENKKMABFEA_OFFSET))(this);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HOMELEDDCLM_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::System::Void DAENOGJCGFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOMELEDDCLM_DAENOGJCGFK_OFFSET))(this);
		}

	};
