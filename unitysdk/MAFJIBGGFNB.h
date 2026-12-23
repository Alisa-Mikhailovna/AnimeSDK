#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNCLNAFILDC.h"

#define MAFJIBGGFNB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8648C0)
#define MAFJIBGGFNB_GNDEALGPILP_OFFSET UNITYSDK_OFFSET(0xC8647C0)
#define MAFJIBGGFNB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC864840)
#define MAFJIBGGFNB_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xC864780)
#define MAFJIBGGFNB_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0xC8646F0)
#define MAFJIBGGFNB_MHDCDNHDBKB_OFFSET UNITYSDK_OFFSET(0xC864800)
#define MAFJIBGGFNB_NCBGDCINJEB_OFFSET UNITYSDK_OFFSET(0xC8648B0)

inline static constexpr unsigned int MAFJIBGGFNB_TypeDefinitionIndex = 61267;

	class MAFJIBGGFNB : public ::CNCLNAFILDC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJIBGGFNB_CTOR_OFFSET))(this);
		}

		::System::Void LHJBPEBMKDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJIBGGFNB_LHJBPEBMKDN_OFFSET))(this);
		}

		::System::Void KOHOGMCJHBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJIBGGFNB_KOHOGMCJHBH_OFFSET))(this);
		}

		::System::Void GNDEALGPILP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJIBGGFNB_GNDEALGPILP_OFFSET))(this);
		}

		::System::Void MHDCDNHDBKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJIBGGFNB_MHDCDNHDBKB_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MAFJIBGGFNB_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Boolean NCBGDCINJEB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJIBGGFNB_NCBGDCINJEB_OFFSET))(this);
		}

	};
