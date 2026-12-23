#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace RPG::Client { class DiscreteBar; }
namespace RPG::Client { class LocalizedText; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define FHCFEKEFPKM_AKAEGLAAKAA_OFFSET UNITYSDK_OFFSET(0x171C1E00)
#define FHCFEKEFPKM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x171C1FB0)
#define FHCFEKEFPKM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x171C20D0)
#define FHCFEKEFPKM_CGDHDBMIMOA_OFFSET UNITYSDK_OFFSET(0x171C1F20)
#define FHCFEKEFPKM_CIBEIOEJGDN_OFFSET UNITYSDK_OFFSET(0x171C1E90)
#define FHCFEKEFPKM_CTOR_OFFSET UNITYSDK_OFFSET(0x171C21C0)
#define FHCFEKEFPKM_GCBPNCJIDNG_OFFSET UNITYSDK_OFFSET(0x171C1CA0)
#define FHCFEKEFPKM_GEFDFLMKNHI_OFFSET UNITYSDK_OFFSET(0x171C1980)
#define FHCFEKEFPKM_HAGHLMJJPKI_OFFSET UNITYSDK_OFFSET(0x171C1D80)
#define FHCFEKEFPKM__ONBIND_OFFSET UNITYSDK_OFFSET(0x171C1650)
#define FHCFEKEFPKM__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x171C1840)

inline static constexpr unsigned int FHCFEKEFPKM_TypeDefinitionIndex = 75054;

	class FHCFEKEFPKM : public ::FMPCODLIOLG
	{
	public:
		::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x68
		::UnityEngine::Transform* KGMDBKMPJIL; // 0x70
		::UnityEngine::Transform* FKCDFLJLPCA; // 0x78
		::RPG::Client::DiscreteBar* DEILOFCIGJF; // 0x80
		// static const ::System::Object HMKLIAOONMP; // 0x0
		// static const ::System::Object ADJPGMEGAII; // 0x0
		// static const ::System::Object PGHNEGAHLGE; // 0x0
		// static const ::System::Object LCOOKCKEONA; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCFEKEFPKM_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCFEKEFPKM__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCFEKEFPKM__SETUPVIEW_OFFSET))(this);
		}

		::System::Void GCBPNCJIDNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCFEKEFPKM_GCBPNCJIDNG_OFFSET))(this);
		}

		::System::Void GEFDFLMKNHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCFEKEFPKM_GEFDFLMKNHI_OFFSET))(this);
		}

		::System::Int32 HAGHLMJJPKI(::System::Single a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FHCFEKEFPKM_HAGHLMJJPKI_OFFSET))(this, a1);
		}

		::System::String* AKAEGLAAKAA(::System::Single a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FHCFEKEFPKM_AKAEGLAAKAA_OFFSET))(this, a1);
		}

		::System::Void CIBEIOEJGDN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FHCFEKEFPKM_CIBEIOEJGDN_OFFSET))(this, a1);
		}

		::System::Void CGDHDBMIMOA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FHCFEKEFPKM_CGDHDBMIMOA_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCFEKEFPKM_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCFEKEFPKM_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
