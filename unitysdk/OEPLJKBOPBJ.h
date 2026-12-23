#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AHKCPHPIMHB;
class ECJCDMMAKAK;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OEPLJKBOPBJ_AKJBECPHIJK_OFFSET UNITYSDK_OFFSET(0xCF12530)
#define OEPLJKBOPBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF125E0)
#define OEPLJKBOPBJ_FELFAGFHBFI_OFFSET UNITYSDK_OFFSET(0xCF12070)
#define OEPLJKBOPBJ_MAKJCDPINLD_OFFSET UNITYSDK_OFFSET(0xCF123C0)
#define OEPLJKBOPBJ_PANEPMNJKAH_OFFSET UNITYSDK_OFFSET(0xCF12000)

inline static constexpr unsigned int OEPLJKBOPBJ_TypeDefinitionIndex = 87843;

	class OEPLJKBOPBJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* KMMHMFFMPFL; // 0x10
		::AHKCPHPIMHB* LEOEGODLJPP; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLJKBOPBJ_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* PANEPMNJKAH(::System::UInt32 a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OEPLJKBOPBJ_PANEPMNJKAH_OFFSET))(this, a1);
		}

		::AHKCPHPIMHB* FELFAGFHBFI(::System::UInt32 a1)
		{
			return ((::AHKCPHPIMHB*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OEPLJKBOPBJ_FELFAGFHBFI_OFFSET))(this, a1);
		}

		::ECJCDMMAKAK* MAKJCDPINLD(::System::UInt32 a1)
		{
			return ((::ECJCDMMAKAK*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OEPLJKBOPBJ_MAKJCDPINLD_OFFSET))(this, a1);
		}

		::System::Void AKJBECPHIJK(::AHKCPHPIMHB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AHKCPHPIMHB*))((::PBYTE)hIl2Cpp + OEPLJKBOPBJ_AKJBECPHIJK_OFFSET))(this, a1);
		}

	};
