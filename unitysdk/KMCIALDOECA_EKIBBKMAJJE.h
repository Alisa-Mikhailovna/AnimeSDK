#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_EKIBBKMAJJE_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48BFA0)
#define KMCIALDOECA_EKIBBKMAJJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B870)
#define KMCIALDOECA_EKIBBKMAJJE_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48BF50)
#define KMCIALDOECA_EKIBBKMAJJE_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48BF00)

inline static constexpr unsigned int KMCIALDOECA_EKIBBKMAJJE_TypeDefinitionIndex = 62256;

	class KMCIALDOECA_EKIBBKMAJJE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_EKIBBKMAJJE_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_EKIBBKMAJJE_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_EKIBBKMAJJE_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_EKIBBKMAJJE_ACMKLFOMPFC_OFFSET))(this);
		}

	};
