#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/BehaviorBase.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
namespace RPG::Client { class MonoPathLightControl; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MonoBehaviour; }

#define EBHMCKHPFEB_CBMHBPFCNMJ_OFFSET UNITYSDK_OFFSET(0x14B2EBA0)
#define EBHMCKHPFEB_CTOR_OFFSET UNITYSDK_OFFSET(0x14B31750)
#define EBHMCKHPFEB_FOIBOJAKNLO_OFFSET UNITYSDK_OFFSET(0x14B31130)
#define EBHMCKHPFEB_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0x14B2E9D0)
#define EBHMCKHPFEB_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x14B2E960)
#define EBHMCKHPFEB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x14B2E4C0)
#define EBHMCKHPFEB_ODOONEMCBAB_OFFSET UNITYSDK_OFFSET(0x14B2FC00)

inline static constexpr unsigned int EBHMCKHPFEB_TypeDefinitionIndex = 73557;

	class EBHMCKHPFEB : public ::RPG::Client::BehaviorBase
	{
	public:
		::UnityEngine::MaterialPropertyBlock* IOCGPFBNHGJ; // 0x18
		::System::Single GHCBGHCGBBJ; // 0x20
		::UnityEngine::Vector3 JBIJNCJEFIB; // 0x24
		::UnityEngine::Vector3 NILAGOHELML; // 0x30
		::UnityEngine::Vector3 PDKDKJIEHPC; // 0x3C
		::System::Single LKBKDNAMNEG; // 0x48
		::UnityEngine::Vector3 OEJLOADFCGB; // 0x4C
		::UnityEngine::Vector3 DCPMGDCGHFK; // 0x58
		::System::Single HMNKOANNINJ; // 0x64
		::System::Single EEPGKELFPFL; // 0x68
		::System::Single DEIMGIGLHLK; // 0x6C
		::UnityEngine::Vector4 HDNFNONGHCP; // 0x70
		::System::Single GHABAAOGBNO; // 0x80
		::UnityEngine::Vector3 ICNBBLAOJGH; // 0x84
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMCKHPFEB_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + EBHMCKHPFEB_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void HBOHKIPCHHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMCKHPFEB_HBOHKIPCHHE_OFFSET))(this);
		}

		::System::Void CBMHBPFCNMJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMCKHPFEB_CBMHBPFCNMJ_OFFSET))(this);
		}

		::System::Void ODOONEMCBAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMCKHPFEB_ODOONEMCBAB_OFFSET))(this);
		}

		::System::Void FOIBOJAKNLO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMCKHPFEB_FOIBOJAKNLO_OFFSET))(this);
		}

		::RPG::Client::MonoPathLightControl* HPNDIIPEFLJ()
		{
			return ((::RPG::Client::MonoPathLightControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMCKHPFEB_HPNDIIPEFLJ_OFFSET))(this);
		}

	};
