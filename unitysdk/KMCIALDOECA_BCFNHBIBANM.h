#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/CustomRP/Quality.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_BCFNHBIBANM_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48BC40)
#define KMCIALDOECA_BCFNHBIBANM_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B8C0)
#define KMCIALDOECA_BCFNHBIBANM_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48BBC0)
#define KMCIALDOECA_BCFNHBIBANM_JFFFIIAOKPI_OFFSET UNITYSDK_OFFSET(0xC48BB70)
#define KMCIALDOECA_BCFNHBIBANM_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48BAF0)

inline static constexpr unsigned int KMCIALDOECA_BCFNHBIBANM_TypeDefinitionIndex = 62262;

	class KMCIALDOECA_BCFNHBIBANM : public ::System::Object
	{
	public:
		// static const ::System::Object BCAELBBBNDD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_BCFNHBIBANM_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_BCFNHBIBANM_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_BCFNHBIBANM_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_BCFNHBIBANM_ACMKLFOMPFC_OFFSET))(this);
		}

		::RPG::CustomRP::Quality JFFFIIAOKPI(::System::UInt32 a1)
		{
			return ((::RPG::CustomRP::Quality(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_BCFNHBIBANM_JFFFIIAOKPI_OFFSET))(this, a1);
		}

	};
