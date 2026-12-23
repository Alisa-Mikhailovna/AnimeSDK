#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_IFCADGJCDIB_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48C730)
#define KMCIALDOECA_IFCADGJCDIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B8A0)
#define KMCIALDOECA_IFCADGJCDIB_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48C6D0)
#define KMCIALDOECA_IFCADGJCDIB_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48C680)

inline static constexpr unsigned int KMCIALDOECA_IFCADGJCDIB_TypeDefinitionIndex = 62260;

	class KMCIALDOECA_IFCADGJCDIB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_IFCADGJCDIB_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_IFCADGJCDIB_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_IFCADGJCDIB_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_IFCADGJCDIB_ACMKLFOMPFC_OFFSET))(this);
		}

	};
