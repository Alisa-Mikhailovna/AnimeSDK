#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CODNFHMAPBC;
class GHNELMLMMDK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAACPFIHNHD_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xD0C5840)
#define PAACPFIHNHD_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C56B0)
#define PAACPFIHNHD_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xD0C56E0)

inline static constexpr unsigned int PAACPFIHNHD_TypeDefinitionIndex = 69835;

	class PAACPFIHNHD : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::GHNELMLMMDK*>* DFNAFGGOINE; // 0x10
		::System::Void _ctor(::CODNFHMAPBC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CODNFHMAPBC*))((::PBYTE)hIl2Cpp + PAACPFIHNHD_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean LCJMKJPECAP(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PAACPFIHNHD_LCJMKJPECAP_OFFSET))(this, a1);
		}

		::GHNELMLMMDK* ACMKLFOMPFC(::System::UInt32 a1)
		{
			return ((::GHNELMLMMDK*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PAACPFIHNHD_ACMKLFOMPFC_OFFSET))(this, a1);
		}

	};
