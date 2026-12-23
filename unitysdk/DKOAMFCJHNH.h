#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EnviromentSystemV2Space/EnvAsyncState.h"
#include "unitysdk/System/Object.h"
class GGJFAFONDHN;
class ODGPPIHLOFF;
class OFLBAIOGIMO;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DKOAMFCJHNH_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x1165EC50)
#define DKOAMFCJHNH_AFKIKHBAEEP_OFFSET UNITYSDK_OFFSET(0x1165DD80)
#define DKOAMFCJHNH_AOOCOMCPEFB_OFFSET UNITYSDK_OFFSET(0x1165DCE0)
#define DKOAMFCJHNH_BEMHFPJIJME_OFFSET UNITYSDK_OFFSET(0x1165E970)
#define DKOAMFCJHNH_BFCKOIEBCDC_OFFSET UNITYSDK_OFFSET(0x1165E540)
#define DKOAMFCJHNH_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x1165DE30)
#define DKOAMFCJHNH_BPGMMNCJHKG_OFFSET UNITYSDK_OFFSET(0x1165DE40)
#define DKOAMFCJHNH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1165EF60)
#define DKOAMFCJHNH_CTOR_OFFSET UNITYSDK_OFFSET(0x1165E7F0)
#define DKOAMFCJHNH_DBIELBAPKIK_OFFSET UNITYSDK_OFFSET(0x1165DFD0)
#define DKOAMFCJHNH_HEDHBNLIOAK_1_OFFSET UNITYSDK_OFFSET(0x1165EEC0)
#define DKOAMFCJHNH_HEDHBNLIOAK_OFFSET UNITYSDK_OFFSET(0x1165ED50)
#define DKOAMFCJHNH_HJFLHDHIJCM_OFFSET UNITYSDK_OFFSET(0x1165DD40)
#define DKOAMFCJHNH_IDMKNFFLMOH_OFFSET UNITYSDK_OFFSET(0x1165DD30)
#define DKOAMFCJHNH_IJJMIMJMNBN_OFFSET UNITYSDK_OFFSET(0x1165E860)
#define DKOAMFCJHNH_JMCDPBLNMLO_OFFSET UNITYSDK_OFFSET(0x1165E870)
#define DKOAMFCJHNH_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x1165EB20)
#define DKOAMFCJHNH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1165E890)
#define DKOAMFCJHNH_KHJPOPCLBMC_OFFSET UNITYSDK_OFFSET(0x1165DC80)
#define DKOAMFCJHNH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1165E010)
#define DKOAMFCJHNH_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x1165E880)
#define DKOAMFCJHNH_MGNJBJIGMJM_OFFSET UNITYSDK_OFFSET(0x1165EAA0)
#define DKOAMFCJHNH_MJKMPANKMLO_OFFSET UNITYSDK_OFFSET(0x1165DF80)
#define DKOAMFCJHNH_NDNCDPBMJDP_OFFSET UNITYSDK_OFFSET(0x1165E0F0)
#define DKOAMFCJHNH_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0x1165E9E0)
#define DKOAMFCJHNH_PFMKHONHPKG_OFFSET UNITYSDK_OFFSET(0x1165E3C0)
#define DKOAMFCJHNH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1165DEA0)

inline static constexpr unsigned int DKOAMFCJHNH_TypeDefinitionIndex = 51129;

	class DKOAMFCJHNH : public ::System::Object
	{
	public:
		::System::String* DLDDHIGMOOE; // 0x10
		::System::Collections::Generic::List_1<::GGJFAFONDHN*>* MAJKOAGAIHF; // 0x18
		::System::Action_1<::System::Boolean>* NMGJBNOAPDI; // 0x20
		::System::Collections::Generic::List_1<::OFLBAIOGIMO*>* CBAEFICDEMB; // 0x28
		::System::Boolean IOJPDBKKFCD; // 0x30
		::System::Byte _padding0[0x3];
		::EnviromentSystemV2Space::EnvAsyncState IFJFBBBLCIK; // 0x34
		::System::Int64 JMIIDOPDOMO; // 0x38
		static ::System::Collections::Generic::List_1<::ODGPPIHLOFF*>** StaticGet_CFLIILEDNMN()
		{
			return (::System::Collections::Generic::List_1<::ODGPPIHLOFF*>**)UnitySDK::FromName("", "DKOAMFCJHNH")->GetStaticField(0x40E60);
		}

		static ::System::Int64* StaticGet_BNNPMGNHOBB()
		{
			return (::System::Int64*)UnitySDK::FromName("", "DKOAMFCJHNH")->GetStaticField(0xF070);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKOAMFCJHNH_CCTOR_OFFSET))();
		}

		::System::Void KHJPOPCLBMC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_KHJPOPCLBMC_OFFSET))(this, a1);
		}

		::System::Boolean AOOCOMCPEFB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_AOOCOMCPEFB_OFFSET))(this);
		}

		::System::Int64 IDMKNFFLMOH()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_IDMKNFFLMOH_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GGJFAFONDHN*>* HJFLHDHIJCM()
		{
			return ((::System::Collections::Generic::List_1<::GGJFAFONDHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_HJFLHDHIJCM_OFFSET))(this);
		}

		::System::Void AFKIKHBAEEP(::GGJFAFONDHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GGJFAFONDHN*))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_AFKIKHBAEEP_OFFSET))(this, a1);
		}

		::EnviromentSystemV2Space::EnvAsyncState BGDKFHEBDFJ()
		{
			return ((::EnviromentSystemV2Space::EnvAsyncState(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_BGDKFHEBDFJ_OFFSET))(this);
		}

		static ::System::Int64 BPGMMNCJHKG()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + DKOAMFCJHNH_BPGMMNCJHKG_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_TOSTRING_OFFSET))(this);
		}

		::System::Void MJKMPANKMLO(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_MJKMPANKMLO_OFFSET))(this, a1);
		}

		::System::String* DBIELBAPKIK()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_DBIELBAPKIK_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_KPJGDHLENIP_OFFSET))(this, a1);
		}

		static ::System::Void NDNCDPBMJDP()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKOAMFCJHNH_NDNCDPBMJDP_OFFSET))();
		}

		::System::Void PFMKHONHPKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_PFMKHONHPKG_OFFSET))(this);
		}

		::System::Void BFCKOIEBCDC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_BFCKOIEBCDC_OFFSET))(this);
		}

		::System::Boolean IJJMIMJMNBN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_IJJMIMJMNBN_OFFSET))(this);
		}

		::System::Boolean JMCDPBLNMLO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_JMCDPBLNMLO_OFFSET))(this);
		}

		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_LDAMHBBILAD_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void BEMHFPJIJME()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_BEMHFPJIJME_OFFSET))(this);
		}

		::System::Void OIBKPJEGPOK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_OIBKPJEGPOK_OFFSET))(this, a1);
		}

		::System::Void MGNJBJIGMJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_MGNJBJIGMJM_OFFSET))(this);
		}

		::System::Void KAOLPGACCID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_KAOLPGACCID_OFFSET))(this);
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_ABKBOGIGAEH_OFFSET))(this);
		}

		::System::Void HEDHBNLIOAK(::OFLBAIOGIMO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OFLBAIOGIMO*))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_HEDHBNLIOAK_OFFSET))(this, a1);
		}

		::System::Void HEDHBNLIOAK_1(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + DKOAMFCJHNH_HEDHBNLIOAK_1_OFFSET))(this, a1);
		}

	};
