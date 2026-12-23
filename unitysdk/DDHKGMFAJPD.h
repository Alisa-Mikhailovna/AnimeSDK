#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class IDisposable; }
namespace System { class String; }

#define DDHKGMFAJPD_ADFPLKMJNIB_OFFSET UNITYSDK_OFFSET(0xFB656F0)
#define DDHKGMFAJPD_BGLHJFEJAKH_OFFSET UNITYSDK_OFFSET(0xFB65A90)
#define DDHKGMFAJPD_CTOR_OFFSET UNITYSDK_OFFSET(0xFB65800)
#define DDHKGMFAJPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB65AB0)
#define DDHKGMFAJPD_EDDBBCIMLBE_OFFSET UNITYSDK_OFFSET(0xFB65A50)
#define DDHKGMFAJPD_EMNCFEHPIAG_OFFSET UNITYSDK_OFFSET(0xFB65A70)
#define DDHKGMFAJPD_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0xFB65AA0)
#define DDHKGMFAJPD_JGJKBLPAPEJ_OFFSET UNITYSDK_OFFSET(0xFB656B0)
#define DDHKGMFAJPD_KGCEMNCDIBM_OFFSET UNITYSDK_OFFSET(0xFB65A80)
#define DDHKGMFAJPD_KJDAEEEALII_OFFSET UNITYSDK_OFFSET(0xFB65A60)
#define DDHKGMFAJPD_LNDHJHFMPIC_OFFSET UNITYSDK_OFFSET(0xFB65700)
#define DDHKGMFAJPD___BINDLOCKEDSTATE_B__12_0_OFFSET UNITYSDK_OFFSET(0xFB65CE0)

inline static constexpr unsigned int DDHKGMFAJPD_TypeDefinitionIndex = 87980;

	class DDHKGMFAJPD : public ::System::Object
	{
	public:
		::System::IDisposable* FIICABOKJEC; // 0x10
		::R3::ReactiveProperty_1<::System::String*>* DFCELAPKGIB; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* AFPFPECLGPG; // 0x20
		::R3::ReactiveProperty_1<::System::String*>* NDKFOEHAIED; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x30
		::R3::ReactiveProperty_1<::RPG::Client::TextID>* JBKGFFHMPJI; // 0x38
		::R3::Observable_1<::System::Boolean>* DONBGGEGBKK; // 0x40
		::R3::ReactiveProperty_1<::System::Boolean>* INJJGMIGFFD; // 0x48
		::System::Boolean GFAMGLFOMGI; // 0x50
		::System::Void _ctor(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_CTOR_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* JGJKBLPAPEJ()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_JGJKBLPAPEJ_OFFSET))(this);
		}

		::System::Void ADFPLKMJNIB(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_ADFPLKMJNIB_OFFSET))(this, a1);
		}

		::System::Void LNDHJHFMPIC(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_LNDHJHFMPIC_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* EDDBBCIMLBE()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_EDDBBCIMLBE_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* KJDAEEEALII()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_KJDAEEEALII_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* EMNCFEHPIAG()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_EMNCFEHPIAG_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* KGCEMNCDIBM()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_KGCEMNCDIBM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* BGLHJFEJAKH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_BGLHJFEJAKH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHKGMFAJPD_DISPOSE_OFFSET))(this);
		}

		::System::Void __BindLockedState_b__12_0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDHKGMFAJPD___BINDLOCKEDSTATE_B__12_0_OFFSET))(this, a1);
		}

	};
