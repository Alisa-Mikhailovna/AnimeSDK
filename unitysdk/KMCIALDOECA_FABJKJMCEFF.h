#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_FABJKJMCEFF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48C120)
#define KMCIALDOECA_FABJKJMCEFF_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B840)
#define KMCIALDOECA_FABJKJMCEFF_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48C080)
#define KMCIALDOECA_FABJKJMCEFF_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48C030)

inline static constexpr unsigned int KMCIALDOECA_FABJKJMCEFF_TypeDefinitionIndex = 62253;

	class KMCIALDOECA_FABJKJMCEFF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_FABJKJMCEFF_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_FABJKJMCEFF_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_FABJKJMCEFF_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_FABJKJMCEFF_ACMKLFOMPFC_OFFSET))(this);
		}

	};
