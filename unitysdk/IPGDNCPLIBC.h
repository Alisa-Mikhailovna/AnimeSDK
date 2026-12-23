#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFNKILGFDBB.h"
#include "unitysdk/HKFPKFFNFLK.h"
class APJDNLGCCMK;
class EOKBDDNBFDN;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingLoopModifierConfig; }

#define IPGDNCPLIBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF27C20)
#define IPGDNCPLIBC_HECCLFANNKO_OFFSET UNITYSDK_OFFSET(0xBF27D80)
#define IPGDNCPLIBC_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xBF27D10)

inline static constexpr unsigned int IPGDNCPLIBC_TypeDefinitionIndex = 82657;

	class IPGDNCPLIBC : public ::AFNKILGFDBB
	{
	public:
		::RPG::GameCore::BangbooVsChenlingLoopModifierConfig* IGHAHBNLIJA; // 0x88
		::EOKBDDNBFDN* MBLGADCPAHI; // 0x90
		::System::Single GNGJKHOHCOA; // 0x98
		// static const ::System::Object EODNMKOJEGM; // 0x0
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingLoopModifierConfig* a1, ::EOKBDDNBFDN* a2, ::OMALHIKKDIJ* a3, ::APJDNLGCCMK* a4, ::HKFPKFFNFLK a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig*, ::EOKBDDNBFDN*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + IPGDNCPLIBC_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IPGDNCPLIBC_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::System::Void HECCLFANNKO(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IPGDNCPLIBC_HECCLFANNKO_OFFSET))(this, a1, a2);
		}

	};
