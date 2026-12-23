#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define MGLHCIHMMNJ_BGLHJFEJAKH_OFFSET UNITYSDK_OFFSET(0xC9630F0)
#define MGLHCIHMMNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC963250)
#define MGLHCIHMMNJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC963110)
#define MGLHCIHMMNJ_EDDBBCIMLBE_OFFSET UNITYSDK_OFFSET(0xC9630C0)
#define MGLHCIHMMNJ_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0xC963100)
#define MGLHCIHMMNJ_KGCEMNCDIBM_OFFSET UNITYSDK_OFFSET(0xC9630E0)
#define MGLHCIHMMNJ_KJDAEEEALII_OFFSET UNITYSDK_OFFSET(0xC9630D0)

inline static constexpr unsigned int MGLHCIHMMNJ_TypeDefinitionIndex = 76802;

	class MGLHCIHMMNJ : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* AFPFPECLGPG; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* INJJGMIGFFD; // 0x18
		::R3::ReactiveProperty_1<::System::String*>* DFCELAPKGIB; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x28
		::R3::ReactiveProperty_1<::System::String*>* NDKFOEHAIED; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLHCIHMMNJ_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* EDDBBCIMLBE()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLHCIHMMNJ_EDDBBCIMLBE_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* KJDAEEEALII()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLHCIHMMNJ_KJDAEEEALII_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* KGCEMNCDIBM()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLHCIHMMNJ_KGCEMNCDIBM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* BGLHJFEJAKH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLHCIHMMNJ_BGLHJFEJAKH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLHCIHMMNJ_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLHCIHMMNJ_DISPOSE_OFFSET))(this);
		}

	};
