#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MonopolyEffectShowType.h"
#include "unitysdk/RPG/Client/MonopolyEffectTriggerWayType.h"
#include "unitysdk/System/Object.h"
namespace Proto { class MonopolyActionResult; }

#define FPJJAGKMJHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1734F6D0)
#define FPJJAGKMJHG_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0x1734F640)
#define FPJJAGKMJHG_FPMOHGAEKBD_OFFSET UNITYSDK_OFFSET(0x1734F600)
#define FPJJAGKMJHG_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1734F690)
#define FPJJAGKMJHG_TRIGGER_OFFSET UNITYSDK_OFFSET(0x1734F560)

inline static constexpr unsigned int FPJJAGKMJHG_TypeDefinitionIndex = 69357;

	class FPJJAGKMJHG : public ::System::Object
	{
	public:
		::System::UInt32 AIKAPJELHNK; // 0x10
		::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x14
		::RPG::Client::MonopolyEffectTriggerWayType KJELCKIDLOE; // 0x18
		::System::Void _ctor(::Proto::MonopolyActionResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MonopolyActionResult*))((::PBYTE)hIl2Cpp + FPJJAGKMJHG_CTOR_OFFSET))(this, a1);
		}

		::System::Void Trigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJJAGKMJHG_TRIGGER_OFFSET))(this);
		}

		::RPG::Client::MonopolyEffectTriggerWayType FPMOHGAEKBD()
		{
			return ((::RPG::Client::MonopolyEffectTriggerWayType(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJJAGKMJHG_FPMOHGAEKBD_OFFSET))(this);
		}

		::System::Void EIMIIHEDKFM(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FPJJAGKMJHG_EIMIIHEDKFM_OFFSET))(this, a1);
		}

		::System::UInt32 MNGGAOFNGIP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJJAGKMJHG_MNGGAOFNGIP_OFFSET))(this);
		}

	};
