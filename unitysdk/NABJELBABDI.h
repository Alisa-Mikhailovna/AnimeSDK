#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"
class FINNKPCHBDI;
namespace RPG::Client { class FakeDoubleScreenMonoPlugin; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define NABJELBABDI_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xCAB5AC0)
#define NABJELBABDI_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB5BC0)
#define NABJELBABDI_EFANJEKNGIB_OFFSET UNITYSDK_OFFSET(0xCAB41A0)
#define NABJELBABDI_GGJHBNJNOOL_OFFSET UNITYSDK_OFFSET(0xCAB4680)
#define NABJELBABDI_IJBBEHCOPFL_OFFSET UNITYSDK_OFFSET(0xCAB4EA0)
#define NABJELBABDI_INMBGCINONP_OFFSET UNITYSDK_OFFSET(0xCAB4330)
#define NABJELBABDI_JJINILFDJOF_OFFSET UNITYSDK_OFFSET(0xCAB4600)
#define NABJELBABDI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCAB4080)
#define NABJELBABDI_LATETICK_OFFSET UNITYSDK_OFFSET(0xCAB5B00)
#define NABJELBABDI_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xCAB5A70)
#define NABJELBABDI_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xCAB4120)
#define NABJELBABDI_PGCOBJCDAEM_OFFSET UNITYSDK_OFFSET(0xCAB58A0)

inline static constexpr unsigned int NABJELBABDI_TypeDefinitionIndex = 73781;

	class NABJELBABDI : public ::RPG::Client::TABehaviorBase
	{
	public:
		::FINNKPCHBDI* OABMEMEBAOK; // 0x38
		::FINNKPCHBDI* MMCPIKPADMG; // 0x40
		::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x48
		::System::Single KOOKCBLMKBK; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Boolean EFANJEKNGIB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_EFANJEKNGIB_OFFSET))(this);
		}

		::System::Void INMBGCINONP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_INMBGCINONP_OFFSET))(this);
		}

		::System::Void GGJHBNJNOOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_GGJHBNJNOOL_OFFSET))(this);
		}

		::System::Void IJBBEHCOPFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_IJBBEHCOPFL_OFFSET))(this);
		}

		::System::Void PGCOBJCDAEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_PGCOBJCDAEM_OFFSET))(this);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void CGEJMGFOLMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_CGEJMGFOLMP_OFFSET))(this);
		}

		::System::Void LateTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NABJELBABDI_LATETICK_OFFSET))(this, a1);
		}

		::RPG::Client::FakeDoubleScreenMonoPlugin* JJINILFDJOF()
		{
			return ((::RPG::Client::FakeDoubleScreenMonoPlugin*(*)(::PVOID))((::PBYTE)hIl2Cpp + NABJELBABDI_JJINILFDJOF_OFFSET))(this);
		}

	};
