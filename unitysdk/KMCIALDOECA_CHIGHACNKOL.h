#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_CHIGHACNKOL_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48BD60)
#define KMCIALDOECA_CHIGHACNKOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B810)
#define KMCIALDOECA_CHIGHACNKOL_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48BD10)
#define KMCIALDOECA_CHIGHACNKOL_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48BCC0)

inline static constexpr unsigned int KMCIALDOECA_CHIGHACNKOL_TypeDefinitionIndex = 62250;

	class KMCIALDOECA_CHIGHACNKOL : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_CHIGHACNKOL_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_CHIGHACNKOL_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_CHIGHACNKOL_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_CHIGHACNKOL_ACMKLFOMPFC_OFFSET))(this);
		}

	};
