#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define EIGLOBAAGEB_BGLHJFEJAKH_OFFSET UNITYSDK_OFFSET(0x16EBAA10)
#define EIGLOBAAGEB_CTOR_OFFSET UNITYSDK_OFFSET(0x16EBA650)
#define EIGLOBAAGEB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EBAA30)
#define EIGLOBAAGEB_EDDBBCIMLBE_OFFSET UNITYSDK_OFFSET(0x16EBA9D0)
#define EIGLOBAAGEB_EMNCFEHPIAG_OFFSET UNITYSDK_OFFSET(0x16EBA9F0)
#define EIGLOBAAGEB_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x16EBAA20)
#define EIGLOBAAGEB_KGCEMNCDIBM_OFFSET UNITYSDK_OFFSET(0x16EBAA00)
#define EIGLOBAAGEB_KJDAEEEALII_OFFSET UNITYSDK_OFFSET(0x16EBA9E0)

inline static constexpr unsigned int EIGLOBAAGEB_TypeDefinitionIndex = 87954;

	class EIGLOBAAGEB : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::String*>* DFCELAPKGIB; // 0x10
		::R3::ReactiveProperty_1<::System::String*>* NDKFOEHAIED; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* INJJGMIGFFD; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* AFPFPECLGPG; // 0x30
		::R3::ReactiveProperty_1<::RPG::Client::TextID>* JBKGFFHMPJI; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Void _ctor(::RPG::Client::TextID a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID, ::System::String*))((::PBYTE)hIl2Cpp + EIGLOBAAGEB_CTOR_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::System::String*>* EDDBBCIMLBE()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGLOBAAGEB_EDDBBCIMLBE_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* KJDAEEEALII()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGLOBAAGEB_KJDAEEEALII_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* EMNCFEHPIAG()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGLOBAAGEB_EMNCFEHPIAG_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* KGCEMNCDIBM()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGLOBAAGEB_KGCEMNCDIBM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* BGLHJFEJAKH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGLOBAAGEB_BGLHJFEJAKH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGLOBAAGEB_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGLOBAAGEB_DISPOSE_OFFSET))(this);
		}

	};
