#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/CustomRP/Quality.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_BBCBEHMHOED_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48BA50)
#define KMCIALDOECA_BBCBEHMHOED_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B890)
#define KMCIALDOECA_BBCBEHMHOED_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48B960)
#define KMCIALDOECA_BBCBEHMHOED_GLMCIIPHEDE_OFFSET UNITYSDK_OFFSET(0xC48B9F0)
#define KMCIALDOECA_BBCBEHMHOED_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48B910)

inline static constexpr unsigned int KMCIALDOECA_BBCBEHMHOED_TypeDefinitionIndex = 62258;

	class KMCIALDOECA_BBCBEHMHOED : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_BBCBEHMHOED_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_BBCBEHMHOED_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_BBCBEHMHOED_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_BBCBEHMHOED_ACMKLFOMPFC_OFFSET))(this);
		}

		::RPG::CustomRP::Quality GLMCIIPHEDE(::System::UInt32 a1)
		{
			return ((::RPG::CustomRP::Quality(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_BBCBEHMHOED_GLMCIIPHEDE_OFFSET))(this, a1);
		}

	};
