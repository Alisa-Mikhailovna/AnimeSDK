#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define FFGOHMGCDFM_BGLHJFEJAKH_OFFSET UNITYSDK_OFFSET(0x17182560)
#define FFGOHMGCDFM_CTOR_OFFSET UNITYSDK_OFFSET(0x171826C0)
#define FFGOHMGCDFM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17182580)
#define FFGOHMGCDFM_EDDBBCIMLBE_OFFSET UNITYSDK_OFFSET(0x17182530)
#define FFGOHMGCDFM_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x17182570)
#define FFGOHMGCDFM_KGCEMNCDIBM_OFFSET UNITYSDK_OFFSET(0x17182550)
#define FFGOHMGCDFM_KJDAEEEALII_OFFSET UNITYSDK_OFFSET(0x17182540)

inline static constexpr unsigned int FFGOHMGCDFM_TypeDefinitionIndex = 76801;

	class FFGOHMGCDFM : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::String*>* DFCELAPKGIB; // 0x10
		::R3::ReactiveProperty_1<::System::String*>* NDKFOEHAIED; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* AFPFPECLGPG; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* INJJGMIGFFD; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGOHMGCDFM_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* EDDBBCIMLBE()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGOHMGCDFM_EDDBBCIMLBE_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* KJDAEEEALII()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGOHMGCDFM_KJDAEEEALII_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* KGCEMNCDIBM()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGOHMGCDFM_KGCEMNCDIBM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* BGLHJFEJAKH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGOHMGCDFM_BGLHJFEJAKH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGOHMGCDFM_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGOHMGCDFM_DISPOSE_OFFSET))(this);
		}

	};
