#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_FNJICCJOKFL_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48C420)
#define KMCIALDOECA_FNJICCJOKFL_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B8D0)
#define KMCIALDOECA_FNJICCJOKFL_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48C3D0)
#define KMCIALDOECA_FNJICCJOKFL_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48C380)

inline static constexpr unsigned int KMCIALDOECA_FNJICCJOKFL_TypeDefinitionIndex = 62263;

	class KMCIALDOECA_FNJICCJOKFL : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_FNJICCJOKFL_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_FNJICCJOKFL_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_FNJICCJOKFL_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_FNJICCJOKFL_ACMKLFOMPFC_OFFSET))(this);
		}

	};
