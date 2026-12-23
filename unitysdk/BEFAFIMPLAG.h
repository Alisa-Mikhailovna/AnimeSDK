#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define BEFAFIMPLAG_BGLHJFEJAKH_OFFSET UNITYSDK_OFFSET(0xBEE63B0)
#define BEFAFIMPLAG_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE6510)
#define BEFAFIMPLAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEE63D0)
#define BEFAFIMPLAG_EDDBBCIMLBE_OFFSET UNITYSDK_OFFSET(0xBEE6380)
#define BEFAFIMPLAG_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0xBEE63C0)
#define BEFAFIMPLAG_KGCEMNCDIBM_OFFSET UNITYSDK_OFFSET(0xBEE63A0)
#define BEFAFIMPLAG_KJDAEEEALII_OFFSET UNITYSDK_OFFSET(0xBEE6390)

inline static constexpr unsigned int BEFAFIMPLAG_TypeDefinitionIndex = 76797;

	class BEFAFIMPLAG : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* AFPFPECLGPG; // 0x10
		::R3::ReactiveProperty_1<::System::String*>* DFCELAPKGIB; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* INJJGMIGFFD; // 0x28
		::R3::ReactiveProperty_1<::System::String*>* NDKFOEHAIED; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFAFIMPLAG_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* EDDBBCIMLBE()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFAFIMPLAG_EDDBBCIMLBE_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* KJDAEEEALII()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFAFIMPLAG_KJDAEEEALII_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* KGCEMNCDIBM()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFAFIMPLAG_KGCEMNCDIBM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* BGLHJFEJAKH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFAFIMPLAG_BGLHJFEJAKH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFAFIMPLAG_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFAFIMPLAG_DISPOSE_OFFSET))(this);
		}

	};
