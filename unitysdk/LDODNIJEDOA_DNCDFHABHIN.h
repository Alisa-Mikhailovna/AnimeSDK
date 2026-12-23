#pragma once
#include "unitysdk/unitysdk.h"

#define LDODNIJEDOA_DNCDFHABHIN_FHAKABPDEOE_OFFSET UNITYSDK_OFFSET(0x1FE40)

inline static constexpr unsigned int LDODNIJEDOA_DNCDFHABHIN_TypeDefinitionIndex = 80717;

	struct alignas(4) LDODNIJEDOA_DNCDFHABHIN
	{
		::System::Boolean KGOEKLJCAOE; // 0x10
		::System::Boolean OJABDFLJMAE; // 0x11
		::System::Boolean ONMLNEADCLC; // 0x12
		::System::Boolean CLCFOKJJLCL; // 0x13
		::System::Boolean FHAKABPDEOE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDODNIJEDOA_DNCDFHABHIN_FHAKABPDEOE_OFFSET))(this);
		}

	};
