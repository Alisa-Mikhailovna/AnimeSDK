#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_NBFNBKEONKJ_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48CCA0)
#define KMCIALDOECA_NBFNBKEONKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B820)
#define KMCIALDOECA_NBFNBKEONKJ_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48CB40)
#define KMCIALDOECA_NBFNBKEONKJ_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48CA20)
#define KMCIALDOECA_NBFNBKEONKJ_MCKCCPIBIIP_OFFSET UNITYSDK_OFFSET(0xC48CAE0)

inline static constexpr unsigned int KMCIALDOECA_NBFNBKEONKJ_TypeDefinitionIndex = 62251;

	class KMCIALDOECA_NBFNBKEONKJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_NBFNBKEONKJ_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_NBFNBKEONKJ_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_NBFNBKEONKJ_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_NBFNBKEONKJ_ACMKLFOMPFC_OFFSET))(this);
		}

		::System::Void MCKCCPIBIIP(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KMCIALDOECA_NBFNBKEONKJ_MCKCCPIBIIP_OFFSET))(this, a1, a2, a3);
		}

	};
