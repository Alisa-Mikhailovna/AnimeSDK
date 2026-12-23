#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define DNAOJFBJKJL_BGLHJFEJAKH_OFFSET UNITYSDK_OFFSET(0x137E3410)
#define DNAOJFBJKJL_CTOR_OFFSET UNITYSDK_OFFSET(0x137E3570)
#define DNAOJFBJKJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137E3430)
#define DNAOJFBJKJL_EDDBBCIMLBE_OFFSET UNITYSDK_OFFSET(0x137E33E0)
#define DNAOJFBJKJL_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x137E3420)
#define DNAOJFBJKJL_KGCEMNCDIBM_OFFSET UNITYSDK_OFFSET(0x137E3400)
#define DNAOJFBJKJL_KJDAEEEALII_OFFSET UNITYSDK_OFFSET(0x137E33F0)

inline static constexpr unsigned int DNAOJFBJKJL_TypeDefinitionIndex = 76803;

	class DNAOJFBJKJL : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* INJJGMIGFFD; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* AFPFPECLGPG; // 0x18
		::R3::ReactiveProperty_1<::System::String*>* NDKFOEHAIED; // 0x20
		::R3::ReactiveProperty_1<::System::String*>* DFCELAPKGIB; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAOJFBJKJL_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* EDDBBCIMLBE()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAOJFBJKJL_EDDBBCIMLBE_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* KJDAEEEALII()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAOJFBJKJL_KJDAEEEALII_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* KGCEMNCDIBM()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAOJFBJKJL_KGCEMNCDIBM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* BGLHJFEJAKH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAOJFBJKJL_BGLHJFEJAKH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAOJFBJKJL_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAOJFBJKJL_DISPOSE_OFFSET))(this);
		}

	};
