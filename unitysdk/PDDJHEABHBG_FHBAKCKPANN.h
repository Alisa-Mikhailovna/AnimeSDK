#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PDDJHEABHBG_PCIKKNJFNMC;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define PDDJHEABHBG_FHBAKCKPANN_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD124EA0)
#define PDDJHEABHBG_FHBAKCKPANN_CTOR_OFFSET UNITYSDK_OFFSET(0xD124D80)
#define PDDJHEABHBG_FHBAKCKPANN_ELLOGMLBGKM_OFFSET UNITYSDK_OFFSET(0xD125830)
#define PDDJHEABHBG_FHBAKCKPANN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD124D90)
#define PDDJHEABHBG_FHBAKCKPANN_LIBLNOGKPKN_OFFSET UNITYSDK_OFFSET(0xD125930)

inline static constexpr unsigned int PDDJHEABHBG_FHBAKCKPANN_TypeDefinitionIndex = 63479;

	class PDDJHEABHBG_FHBAKCKPANN : public ::System::Object
	{
	public:
		::System::Collections::Generic::Stack_1<::System::Object*>* EKKEAAGGFHM; // 0x10
		::System::Int32 HDHPNOOMAGE; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDJHEABHBG_FHBAKCKPANN_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PDDJHEABHBG_FHBAKCKPANN_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void CGEJMGFOLMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDJHEABHBG_FHBAKCKPANN_CGEJMGFOLMP_OFFSET))(this);
		}

		::PDDJHEABHBG_PCIKKNJFNMC* LIBLNOGKPKN()
		{
			return ((::PDDJHEABHBG_PCIKKNJFNMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDJHEABHBG_FHBAKCKPANN_LIBLNOGKPKN_OFFSET))(this);
		}

		::System::Void ELLOGMLBGKM(::PDDJHEABHBG_PCIKKNJFNMC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PDDJHEABHBG_PCIKKNJFNMC*))((::PBYTE)hIl2Cpp + PDDJHEABHBG_FHBAKCKPANN_ELLOGMLBGKM_OFFSET))(this, a1);
		}

	};
