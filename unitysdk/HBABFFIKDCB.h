#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HBABFFIKDCB_CTOR_OFFSET UNITYSDK_OFFSET(0x17644910)

inline static constexpr unsigned int HBABFFIKDCB_TypeDefinitionIndex = 60919;

	class HBABFFIKDCB : public ::System::Object
	{
	public:
		::System::Boolean KLNBEHCHGIG; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 PKPCLKDCMCH; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBABFFIKDCB_CTOR_OFFSET))(this);
		}

	};
