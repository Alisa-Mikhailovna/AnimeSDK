#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_KOINOHGINCF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48C990)
#define KMCIALDOECA_KOINOHGINCF_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B880)
#define KMCIALDOECA_KOINOHGINCF_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48C940)
#define KMCIALDOECA_KOINOHGINCF_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48C8F0)

inline static constexpr unsigned int KMCIALDOECA_KOINOHGINCF_TypeDefinitionIndex = 62257;

	class KMCIALDOECA_KOINOHGINCF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_KOINOHGINCF_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_KOINOHGINCF_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_KOINOHGINCF_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_KOINOHGINCF_ACMKLFOMPFC_OFFSET))(this);
		}

	};
