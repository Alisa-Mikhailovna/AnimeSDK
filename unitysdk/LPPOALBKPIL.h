#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMIHMGNLBPN.h"

#define LPPOALBKPIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC84ECB0)
#define LPPOALBKPIL_FHAAHMEJMCI_OFFSET UNITYSDK_OFFSET(0xC84EA60)

inline static constexpr unsigned int LPPOALBKPIL_TypeDefinitionIndex = 69649;

	class LPPOALBKPIL : public ::FMIHMGNLBPN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPOALBKPIL_CTOR_OFFSET))(this);
		}

		::System::Boolean FHAAHMEJMCI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPOALBKPIL_FHAAHMEJMCI_OFFSET))(this);
		}

	};
