#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFNKILGFDBB.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/HKFPKFFNFLK.h"
class AAGLMGHJDII;
class APJDNLGCCMK;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingSentinelModifierConfig; }

#define HFAMFOOJMBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1771CB20)
#define HFAMFOOJMBE_LDBDAELLJAG_OFFSET UNITYSDK_OFFSET(0x1771CFD0)
#define HFAMFOOJMBE_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0x1771CC50)
#define HFAMFOOJMBE_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x1771D120)

inline static constexpr unsigned int HFAMFOOJMBE_TypeDefinitionIndex = 82661;

	class HFAMFOOJMBE : public ::AFNKILGFDBB
	{
	public:
		::RPG::GameCore::BangbooVsChenlingSentinelModifierConfig* IGHAHBNLIJA; // 0x88
		::AAGLMGHJDII* FIELFLPNDAO; // 0x90
		::System::Single BFPDCNOOCCJ; // 0x98
		::System::Single ONCJAFMBEDI; // 0x9C
		::System::Nullable_1<::System::Boolean> KKBODKIPKNP; // 0xA0
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingSentinelModifierConfig* a1, ::AAGLMGHJDII* a2, ::OMALHIKKDIJ* a3, ::APJDNLGCCMK* a4, ::HKFPKFFNFLK a5, ::System::Single a6)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingSentinelModifierConfig*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, ::System::Single))((::PBYTE)hIl2Cpp + HFAMFOOJMBE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HFAMFOOJMBE_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFAMFOOJMBE_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void LDBDAELLJAG(::System::Boolean a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + HFAMFOOJMBE_LDBDAELLJAG_OFFSET))(this, a1, a2);
		}

	};
