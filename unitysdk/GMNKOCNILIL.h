#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AGDCEOLGJIK;
class AMKNOKFMPKG;
class OJCALOHGNCI;
namespace R3 { template <typename T> class Observable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GMNKOCNILIL_CTOR_OFFSET UNITYSDK_OFFSET(0x17578E30)
#define GMNKOCNILIL_DABLKHECFOC_OFFSET UNITYSDK_OFFSET(0x17578F10)
#define GMNKOCNILIL_JMNDMDJLKFP_OFFSET UNITYSDK_OFFSET(0x17578F80)
#define GMNKOCNILIL_KPMGOFEBBAL_OFFSET UNITYSDK_OFFSET(0x17578EC0)
#define GMNKOCNILIL_OBNEFPJOGGB_OFFSET UNITYSDK_OFFSET(0x175790B0)

inline static constexpr unsigned int GMNKOCNILIL_TypeDefinitionIndex = 87893;

	class GMNKOCNILIL : public ::System::Object
	{
	public:
		::OJCALOHGNCI* LBNAGLIGKIO; // 0x10
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x18
		::System::Void _ctor(::AMKNOKFMPKG* a1, ::OJCALOHGNCI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AMKNOKFMPKG*, ::OJCALOHGNCI*))((::PBYTE)hIl2Cpp + GMNKOCNILIL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::AGDCEOLGJIK*>* KPMGOFEBBAL()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::AGDCEOLGJIK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNKOCNILIL_KPMGOFEBBAL_OFFSET))(this);
		}

		::System::Boolean DABLKHECFOC(::System::UInt32 a1, ::AGDCEOLGJIK* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::AGDCEOLGJIK*))((::PBYTE)hIl2Cpp + GMNKOCNILIL_DABLKHECFOC_OFFSET))(this, a1, a2);
		}

		::System::Boolean JMNDMDJLKFP(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GMNKOCNILIL_JMNDMDJLKFP_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* OBNEFPJOGGB()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNKOCNILIL_OBNEFPJOGGB_OFFSET))(this);
		}

	};
