#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_FJDIPMCEBIN_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48C2F0)
#define KMCIALDOECA_FJDIPMCEBIN_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B830)
#define KMCIALDOECA_FJDIPMCEBIN_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48C250)
#define KMCIALDOECA_FJDIPMCEBIN_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48C1B0)

inline static constexpr unsigned int KMCIALDOECA_FJDIPMCEBIN_TypeDefinitionIndex = 62252;

	class KMCIALDOECA_FJDIPMCEBIN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_FJDIPMCEBIN_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_FJDIPMCEBIN_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_FJDIPMCEBIN_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_FJDIPMCEBIN_ACMKLFOMPFC_OFFSET))(this);
		}

	};
