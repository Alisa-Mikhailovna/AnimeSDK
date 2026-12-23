#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFNKILGFDBB.h"
#include "unitysdk/HKFPKFFNFLK.h"
class AAGLMGHJDII;
class APJDNLGCCMK;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingAcquireOnceModifierConfig; }

#define ECLIOHFJKAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1522F710)
#define ECLIOHFJKAL_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0x1522F800)

inline static constexpr unsigned int ECLIOHFJKAL_TypeDefinitionIndex = 82651;

	class ECLIOHFJKAL : public ::AFNKILGFDBB
	{
	public:
		::RPG::GameCore::BangbooVsChenlingAcquireOnceModifierConfig* IGHAHBNLIJA; // 0x88
		::AAGLMGHJDII* FIELFLPNDAO; // 0x90
		::System::Boolean OHMHMFLNCBP; // 0x98
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingAcquireOnceModifierConfig* a1, ::AAGLMGHJDII* a2, ::OMALHIKKDIJ* a3, ::APJDNLGCCMK* a4, ::HKFPKFFNFLK a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAcquireOnceModifierConfig*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + ECLIOHFJKAL_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ECLIOHFJKAL_LKIFDCACLOK_OFFSET))(this, a1);
		}

	};
