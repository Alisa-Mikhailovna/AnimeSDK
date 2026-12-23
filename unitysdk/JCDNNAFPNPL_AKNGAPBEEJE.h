#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/SwitchMascotSection.h"
#include "unitysdk/System/Object.h"
class KOJOJDPPIEO;
namespace RPG::GameCore { class GameEntity; }

#define JCDNNAFPNPL_AKNGAPBEEJE_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA2180)
#define JCDNNAFPNPL_AKNGAPBEEJE_EJOBKJGPJMO_OFFSET UNITYSDK_OFFSET(0xBFA5250)
#define JCDNNAFPNPL_AKNGAPBEEJE_ENMAHFHIFJO_OFFSET UNITYSDK_OFFSET(0xBFA57E0)
#define JCDNNAFPNPL_AKNGAPBEEJE_EOMAGACMIPL_OFFSET UNITYSDK_OFFSET(0xBFA24E0)
#define JCDNNAFPNPL_AKNGAPBEEJE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBFA51E0)
#define JCDNNAFPNPL_AKNGAPBEEJE_NBHCMAPGMMM_OFFSET UNITYSDK_OFFSET(0xBFA2190)
#define JCDNNAFPNPL_AKNGAPBEEJE_NGHIJFHLNFH_OFFSET UNITYSDK_OFFSET(0xBFA5760)
#define JCDNNAFPNPL_AKNGAPBEEJE_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xBFA53C0)

inline static constexpr unsigned int JCDNNAFPNPL_AKNGAPBEEJE_TypeDefinitionIndex = 62744;

	class JCDNNAFPNPL_AKNGAPBEEJE : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::KOJOJDPPIEO* EABKOHGCHFP; // 0x18
		::System::Int32 AMDLCBJOEDG; // 0x20
		::RPG::GameCore::SwitchMascotSection DMAFEKFPOOE; // 0x24
		::System::Boolean GEOPPFCKACN; // 0x28
		::System::Boolean BFKENBEBJID; // 0x29
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_AKNGAPBEEJE_CTOR_OFFSET))(this);
		}

		::System::Boolean NBHCMAPGMMM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_AKNGAPBEEJE_NBHCMAPGMMM_OFFSET))(this);
		}

		::System::Boolean EOMAGACMIPL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_AKNGAPBEEJE_EOMAGACMIPL_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_AKNGAPBEEJE_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void EJOBKJGPJMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_AKNGAPBEEJE_EJOBKJGPJMO_OFFSET))(this);
		}

		::System::Void NHPDCPKMNAM(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_AKNGAPBEEJE_NHPDCPKMNAM_OFFSET))(this, a1, a2);
		}

		::System::Void NGHIJFHLNFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_AKNGAPBEEJE_NGHIJFHLNFH_OFFSET))(this);
		}

		::System::Void ENMAHFHIFJO(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_AKNGAPBEEJE_ENMAHFHIFJO_OFFSET))(this, a1);
		}

	};
