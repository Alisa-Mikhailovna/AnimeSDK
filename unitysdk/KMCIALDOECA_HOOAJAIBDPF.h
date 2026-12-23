#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/CustomRP/Quality.h"
#include "unitysdk/System/Object.h"

#define KMCIALDOECA_HOOAJAIBDPF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48C600)
#define KMCIALDOECA_HOOAJAIBDPF_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B8B0)
#define KMCIALDOECA_HOOAJAIBDPF_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48C580)
#define KMCIALDOECA_HOOAJAIBDPF_JJCBBJNFANH_OFFSET UNITYSDK_OFFSET(0xC48C530)
#define KMCIALDOECA_HOOAJAIBDPF_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48C4B0)

inline static constexpr unsigned int KMCIALDOECA_HOOAJAIBDPF_TypeDefinitionIndex = 62261;

	class KMCIALDOECA_HOOAJAIBDPF : public ::System::Object
	{
	public:
		// static const ::System::Object NACFMGAHKEP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_HOOAJAIBDPF_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_HOOAJAIBDPF_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_HOOAJAIBDPF_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::UInt32 ACMKLFOMPFC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCIALDOECA_HOOAJAIBDPF_ACMKLFOMPFC_OFFSET))(this);
		}

		::RPG::CustomRP::Quality JJCBBJNFANH(::System::UInt32 a1)
		{
			return ((::RPG::CustomRP::Quality(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMCIALDOECA_HOOAJAIBDPF_JJCBBJNFANH_OFFSET))(this, a1);
		}

	};
