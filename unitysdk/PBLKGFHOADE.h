#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define PBLKGFHOADE_BGLHJFEJAKH_OFFSET UNITYSDK_OFFSET(0xD106160)
#define PBLKGFHOADE_CTOR_OFFSET UNITYSDK_OFFSET(0xD1062C0)
#define PBLKGFHOADE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD106180)
#define PBLKGFHOADE_EDDBBCIMLBE_OFFSET UNITYSDK_OFFSET(0xD106130)
#define PBLKGFHOADE_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0xD106170)
#define PBLKGFHOADE_KGCEMNCDIBM_OFFSET UNITYSDK_OFFSET(0xD106150)
#define PBLKGFHOADE_KJDAEEEALII_OFFSET UNITYSDK_OFFSET(0xD106140)

inline static constexpr unsigned int PBLKGFHOADE_TypeDefinitionIndex = 76799;

	class PBLKGFHOADE : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::String*>* DFCELAPKGIB; // 0x10
		::R3::ReactiveProperty_1<::System::String*>* NDKFOEHAIED; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* INJJGMIGFFD; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* AFPFPECLGPG; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLKGFHOADE_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* EDDBBCIMLBE()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLKGFHOADE_EDDBBCIMLBE_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* KJDAEEEALII()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLKGFHOADE_KJDAEEEALII_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* KGCEMNCDIBM()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLKGFHOADE_KGCEMNCDIBM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* BGLHJFEJAKH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLKGFHOADE_BGLHJFEJAKH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLKGFHOADE_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLKGFHOADE_DISPOSE_OFFSET))(this);
		}

	};
