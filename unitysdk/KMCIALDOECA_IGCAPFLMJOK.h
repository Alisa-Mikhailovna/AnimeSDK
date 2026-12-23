#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_IGCAPFLMJOK_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48C860)
#define KMCIALDOECA_IGCAPFLMJOK_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B8E0)
#define KMCIALDOECA_IGCAPFLMJOK_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48C810)
#define KMCIALDOECA_IGCAPFLMJOK_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48C7C0)

inline static constexpr unsigned int KMCIALDOECA_IGCAPFLMJOK_TypeDefinitionIndex = 62264;

	class KMCIALDOECA_IGCAPFLMJOK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_IGCAPFLMJOK_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_IGCAPFLMJOK_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_IGCAPFLMJOK_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_IGCAPFLMJOK_ACMKLFOMPFC_OFFSET))(this);
		}

	};
