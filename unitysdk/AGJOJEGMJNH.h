#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/BehaviorBase.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class MonoRotatingBlockControl; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MonoBehaviour; }

#define AGJOJEGMJNH_BIKNOLHCEOC_OFFSET UNITYSDK_OFFSET(0xF573260)
#define AGJOJEGMJNH_CTOR_OFFSET UNITYSDK_OFFSET(0xF574F30)
#define AGJOJEGMJNH_GBEAMKCHEEK_OFFSET UNITYSDK_OFFSET(0xF5729B0)
#define AGJOJEGMJNH_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xF5731C0)
#define AGJOJEGMJNH_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xF572960)
#define AGJOJEGMJNH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF572070)

inline static constexpr unsigned int AGJOJEGMJNH_TypeDefinitionIndex = 73559;

	class AGJOJEGMJNH : public ::RPG::Client::BehaviorBase
	{
	public:
		::UnityEngine::GameObject* EJDCMEDEBGO; // 0x18
		::UnityEngine::GameObject* JPCMHJPCJLP; // 0x20
		::UnityEngine::GameObject* JJGCCEGHDDM; // 0x28
		::UnityEngine::MaterialPropertyBlock* HMHMGLCEALK; // 0x30
		::UnityEngine::Vector3 NOKOFCBMICO; // 0x38
		::UnityEngine::Vector3 BHOPCDGLGEE; // 0x44
		::System::Single DLHGCGFDLBN; // 0x50
		::System::Single JBMGKOLIJBD; // 0x54
		::System::Single AJOEFOBJGBH; // 0x58
		::System::Single NECEODNNDMA; // 0x5C
		::UnityEngine::Vector3 NFBLJCEJGDL; // 0x60
		::UnityEngine::Vector3 ICNBBLAOJGH; // 0x6C
		::UnityEngine::Quaternion NCMEPPHLGEG; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJOJEGMJNH_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + AGJOJEGMJNH_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void HBOHKIPCHHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJOJEGMJNH_HBOHKIPCHHE_OFFSET))(this);
		}

		::System::Void BIKNOLHCEOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJOJEGMJNH_BIKNOLHCEOC_OFFSET))(this);
		}

		::System::Void GBEAMKCHEEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJOJEGMJNH_GBEAMKCHEEK_OFFSET))(this);
		}

		::RPG::Client::MonoRotatingBlockControl* HPNDIIPEFLJ()
		{
			return ((::RPG::Client::MonoRotatingBlockControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJOJEGMJNH_HPNDIIPEFLJ_OFFSET))(this);
		}

	};
