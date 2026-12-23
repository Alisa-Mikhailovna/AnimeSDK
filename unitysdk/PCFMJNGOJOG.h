#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFNKILGFDBB.h"
#include "unitysdk/HKFPKFFNFLK.h"
class AOPFJGOELGI;
class APJDNLGCCMK;
class LLAJMFHDHNK;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingCrushModifierConfig; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCFMJNGOJOG_AOBKOJLHFGM_OFFSET UNITYSDK_OFFSET(0xD113670)
#define PCFMJNGOJOG_CDEOGOBOFLO_OFFSET UNITYSDK_OFFSET(0xD113190)
#define PCFMJNGOJOG_CTOR_OFFSET UNITYSDK_OFFSET(0xD112E30)
#define PCFMJNGOJOG_DAENOGJCGFK_OFFSET UNITYSDK_OFFSET(0xD1133C0)
#define PCFMJNGOJOG_HNBPKLIPANO_OFFSET UNITYSDK_OFFSET(0xD113730)
#define PCFMJNGOJOG_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xD113520)
#define PCFMJNGOJOG_MACEHMFBNLP_OFFSET UNITYSDK_OFFSET(0xD114120)
#define PCFMJNGOJOG_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD113320)
#define PCFMJNGOJOG_NENKKMABFEA_OFFSET UNITYSDK_OFFSET(0xD112FA0)
#define PCFMJNGOJOG_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xD1131F0)

inline static constexpr unsigned int PCFMJNGOJOG_TypeDefinitionIndex = 82654;

	class PCFMJNGOJOG : public ::AFNKILGFDBB
	{
	public:
		::System::Collections::Generic::List_1<::AOPFJGOELGI*>* KFJKDJABMFM; // 0x88
		::RPG::GameCore::BangbooVsChenlingCrushModifierConfig* IGHAHBNLIJA; // 0x90
		::System::Collections::Generic::HashSet_1<::System::Int32>* EFKKGDECPCN; // 0x98
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0xA0
		::System::Collections::Generic::HashSet_1<::System::Int32>* GEAKILNBLEL; // 0xA8
		::System::Boolean NONIPIEJADI; // 0xB0
		::System::Byte _padding0[0x3];
		::System::Single EDFHODHPNIC; // 0xB4
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingCrushModifierConfig* a1, ::OMALHIKKDIJ* a2, ::APJDNLGCCMK* a3, ::HKFPKFFNFLK a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + PCFMJNGOJOG_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void NENKKMABFEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFMJNGOJOG_NENKKMABFEA_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFMJNGOJOG_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFMJNGOJOG_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void DAENOGJCGFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFMJNGOJOG_DAENOGJCGFK_OFFSET))(this);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCFMJNGOJOG_LKIFDCACLOK_OFFSET))(this, a1);
		}

		static ::System::Boolean AOBKOJLHFGM(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + PCFMJNGOJOG_AOBKOJLHFGM_OFFSET))(a1);
		}

		::System::Void HNBPKLIPANO(::AOPFJGOELGI* a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCFMJNGOJOG_HNBPKLIPANO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MACEHMFBNLP(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + PCFMJNGOJOG_MACEHMFBNLP_OFFSET))(this, a1);
		}

		::AOPFJGOELGI* CDEOGOBOFLO()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFMJNGOJOG_CDEOGOBOFLO_OFFSET))(this);
		}

	};
