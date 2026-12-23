#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_DALPOOKCEHN_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48BE70)
#define KMCIALDOECA_DALPOOKCEHN_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B850)
#define KMCIALDOECA_DALPOOKCEHN_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48BE20)
#define KMCIALDOECA_DALPOOKCEHN_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48BDD0)

inline static constexpr unsigned int KMCIALDOECA_DALPOOKCEHN_TypeDefinitionIndex = 62254;

	class KMCIALDOECA_DALPOOKCEHN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_DALPOOKCEHN_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_DALPOOKCEHN_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_DALPOOKCEHN_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_DALPOOKCEHN_ACMKLFOMPFC_OFFSET))(this);
		}

	};
