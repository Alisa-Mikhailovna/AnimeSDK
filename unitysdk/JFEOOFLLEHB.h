#pragma once
#include "unitysdk/unitysdk.h"

#define JFEOOFLLEHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC076820)
#define JFEOOFLLEHB_DNBBINLIDDH_OFFSET UNITYSDK_OFFSET(0xC0765A0)
#define JFEOOFLLEHB_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xC076440)
#define JFEOOFLLEHB_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC0767B0)

inline static constexpr unsigned int JFEOOFLLEHB_TypeDefinitionIndex = 71847;

	class JFEOOFLLEHB
	{
	public:
		::System::Int32 HFHILHOCPNL; // 0x28
		::System::Boolean PPCOLLOBFHH; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOOFLLEHB_CTOR_OFFSET))(this);
		}

		::System::Void GGNBOEIMEPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOOFLLEHB_GGNBOEIMEPM_OFFSET))(this);
		}

		::System::Void LJOLGCNKIEH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JFEOOFLLEHB_LJOLGCNKIEH_OFFSET))(this, a1);
		}

		::System::Boolean DNBBINLIDDH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOOFLLEHB_DNBBINLIDDH_OFFSET))(this);
		}

	};
