#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJCFMFEAEBG_IOPGLLECDFH.h"
class GJCFMFEAEBG;

#define GJCFMFEAEBG_NBAJBMMOMAH_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x174F2060)
#define GJCFMFEAEBG_NBAJBMMOMAH_CTOR_OFFSET UNITYSDK_OFFSET(0x174F15B0)
#define GJCFMFEAEBG_NBAJBMMOMAH_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x174F1F70)

inline static constexpr unsigned int GJCFMFEAEBG_NBAJBMMOMAH_TypeDefinitionIndex = 77766;

	class GJCFMFEAEBG_NBAJBMMOMAH : public ::GJCFMFEAEBG_IOPGLLECDFH
	{
	public:
		::System::Void _ctor(::GJCFMFEAEBG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GJCFMFEAEBG*))((::PBYTE)hIl2Cpp + GJCFMFEAEBG_NBAJBMMOMAH_CTOR_OFFSET))(this, a1);
		}

		::System::Void KIGBILLGNOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCFMFEAEBG_NBAJBMMOMAH_KIGBILLGNOH_OFFSET))(this);
		}

		::System::Void CHAHBFGGIDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCFMFEAEBG_NBAJBMMOMAH_CHAHBFGGIDL_OFFSET))(this);
		}

	};
