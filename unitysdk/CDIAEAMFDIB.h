#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLBIEMILEDE.h"
class CDIAEAMFDIB;
class GGJFAFONDHN;
class GGJFAFONDHN_EEKAKLHGDHM;
namespace System { class String; }
namespace UnityEngine { class Gradient; }

#define CDIAEAMFDIB_AAIFNPBFMLO_OFFSET UNITYSDK_OFFSET(0xDAEE860)
#define CDIAEAMFDIB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xDAEDFA0)
#define CDIAEAMFDIB_ACMKLFOMPFC_1_OFFSET UNITYSDK_OFFSET(0xDAEE3B0)
#define CDIAEAMFDIB_ACMKLFOMPFC_2_OFFSET UNITYSDK_OFFSET(0xDAEE4B0)
#define CDIAEAMFDIB_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xDAEE110)
#define CDIAEAMFDIB_CBPIGOCOHLK_OFFSET UNITYSDK_OFFSET(0xDAEE790)
#define CDIAEAMFDIB_CCTOR_OFFSET UNITYSDK_OFFSET(0xDAEED00)
#define CDIAEAMFDIB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEE2A0)
#define CDIAEAMFDIB_EHLOFDJDFIE_OFFSET UNITYSDK_OFFSET(0xDAEE730)
#define CDIAEAMFDIB_GCMIKFEGODH_OFFSET UNITYSDK_OFFSET(0xDAEE690)
#define CDIAEAMFDIB_LKPHONPDJMK_OFFSET UNITYSDK_OFFSET(0xDAEE300)
#define CDIAEAMFDIB_MAIJNFHJEBO_OFFSET UNITYSDK_OFFSET(0xDAEE5F0)
#define CDIAEAMFDIB_NDEPIFKAHBI_OFFSET UNITYSDK_OFFSET(0xDAEE6E0)
#define CDIAEAMFDIB_NDINLCMBHMG_OFFSET UNITYSDK_OFFSET(0xDAEE080)
#define CDIAEAMFDIB_NKMOMLLAMND_OFFSET UNITYSDK_OFFSET(0xDAEE850)
#define CDIAEAMFDIB_OALLGPDPIHI_OFFSET UNITYSDK_OFFSET(0xDAEE350)
#define CDIAEAMFDIB_PGBBIFBLLNH_OFFSET UNITYSDK_OFFSET(0xDAEE870)
#define CDIAEAMFDIB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xDAEE880)

inline static constexpr unsigned int CDIAEAMFDIB_TypeDefinitionIndex = 51441;

	class CDIAEAMFDIB : public ::NLBIEMILEDE
	{
	public:
		::UnityEngine::Gradient* FNLDALLEOIJ; // 0x48
		::UnityEngine::Gradient* PGMNDLOPCKK; // 0x50
		::System::Single KLBFFEFFJID; // 0x58
		::System::Int32 FNLJODICMKE; // 0x5C
		static ::GGJFAFONDHN_EEKAKLHGDHM** StaticGet_MFPNICMCKJG()
		{
			return (::GGJFAFONDHN_EEKAKLHGDHM**)UnitySDK::FromName("", "CDIAEAMFDIB")->GetStaticField(0x76C20);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDIAEAMFDIB_CCTOR_OFFSET))();
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_ABKBOGIGAEH_OFFSET))(this);
		}

		static ::CDIAEAMFDIB* ACMKLFOMPFC(::System::Int32 a1)
		{
			return ((::CDIAEAMFDIB*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_ACMKLFOMPFC_OFFSET))(a1);
		}

		static ::CDIAEAMFDIB* ACMKLFOMPFC_1()
		{
			return ((::CDIAEAMFDIB*(*)())((::PBYTE)hIl2Cpp + CDIAEAMFDIB_ACMKLFOMPFC_1_OFFSET))();
		}

		static ::CDIAEAMFDIB* ACMKLFOMPFC_2(::UnityEngine::Gradient* a1)
		{
			return ((::CDIAEAMFDIB*(*)(::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_ACMKLFOMPFC_2_OFFSET))(a1);
		}

		static ::System::Void NDINLCMBHMG(::CDIAEAMFDIB* a1)
		{
			return ((::System::Void(*)(::CDIAEAMFDIB*))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_NDINLCMBHMG_OFFSET))(a1);
		}

		::System::Single MAIJNFHJEBO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_MAIJNFHJEBO_OFFSET))(this);
		}

		::System::Void LKPHONPDJMK(::UnityEngine::Gradient* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_LKPHONPDJMK_OFFSET))(this, a1);
		}

		::System::Void OALLGPDPIHI(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_OALLGPDPIHI_OFFSET))(this, a1);
		}

		::System::Void GCMIKFEGODH(::UnityEngine::Gradient* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_GCMIKFEGODH_OFFSET))(this, a1);
		}

		::System::Void NDEPIFKAHBI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_NDEPIFKAHBI_OFFSET))(this);
		}

		::System::Void EHLOFDJDFIE(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_EHLOFDJDFIE_OFFSET))(this, a1);
		}

		::GGJFAFONDHN* CBPIGOCOHLK()
		{
			return ((::GGJFAFONDHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_CBPIGOCOHLK_OFFSET))(this);
		}

		::System::Int32 NKMOMLLAMND()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_NKMOMLLAMND_OFFSET))(this);
		}

		::UnityEngine::Gradient* AAIFNPBFMLO()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_AAIFNPBFMLO_OFFSET))(this);
		}

		::UnityEngine::Gradient* PGBBIFBLLNH()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_PGBBIFBLLNH_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDIAEAMFDIB_TOSTRING_OFFSET))(this);
		}

	};
