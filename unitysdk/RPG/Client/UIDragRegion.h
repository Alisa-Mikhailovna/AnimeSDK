#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/ALKHIHHGNKG.h"
namespace RPG::Client { class UIDragScope; }
namespace System { class Action; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_UIDRAGREGION_ADD_ENTERED_OFFSET UNITYSDK_OFFSET(0xF801640)
#define RPG_CLIENT_UIDRAGREGION_ADD_EXITED_OFFSET UNITYSDK_OFFSET(0xF801700)
#define RPG_CLIENT_UIDRAGREGION_AWAKE_OFFSET UNITYSDK_OFFSET(0xF8017C0)
#define RPG_CLIENT_UIDRAGREGION_BJILDLBDGHD_OFFSET UNITYSDK_OFFSET(0xF801CE0)
#define RPG_CLIENT_UIDRAGREGION_CTOR_OFFSET UNITYSDK_OFFSET(0xF801FB0)
#define RPG_CLIENT_UIDRAGREGION_GET_ISINSIDE_OFFSET UNITYSDK_OFFSET(0xF801620)
#define RPG_CLIENT_UIDRAGREGION_HJFABBKGBFG_OFFSET UNITYSDK_OFFSET(0xF801F10)
#define RPG_CLIENT_UIDRAGREGION_MEJJMICFKCF_OFFSET UNITYSDK_OFFSET(0xF801D60)
#define RPG_CLIENT_UIDRAGREGION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF801AC0)
#define RPG_CLIENT_UIDRAGREGION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF801830)
#define RPG_CLIENT_UIDRAGREGION_REMOVE_ENTERED_OFFSET UNITYSDK_OFFSET(0xF8016A0)
#define RPG_CLIENT_UIDRAGREGION_REMOVE_EXITED_OFFSET UNITYSDK_OFFSET(0xF801760)
#define RPG_CLIENT_UIDRAGREGION_SET_ISINSIDE_OFFSET UNITYSDK_OFFSET(0xF801630)

namespace RPG::Client
{
	inline static constexpr unsigned int UIDragRegion_TypeDefinitionIndex = 76406;

	class UIDragRegion : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _IsInside_k__BackingField; // 0x18
		::System::Byte _padding0[0x7];
		::System::Action* Entered; // 0x20
		::System::Action* Exited; // 0x28
		::RPG::Client::UIDragScope* OAMCDOCACHG; // 0x30
		::UnityEngine::RectTransform* JAKMENOCECF; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsInside()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_GET_ISINSIDE_OFFSET))(this);
		}

		::System::Void set_IsInside(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_SET_ISINSIDE_OFFSET))(this, a1);
		}

		::System::Void add_Entered(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_ADD_ENTERED_OFFSET))(this, a1);
		}

		::System::Void remove_Entered(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_REMOVE_ENTERED_OFFSET))(this, a1);
		}

		::System::Void add_Exited(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_ADD_EXITED_OFFSET))(this, a1);
		}

		::System::Void remove_Exited(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_REMOVE_EXITED_OFFSET))(this, a1);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_ONDISABLE_OFFSET))(this);
		}

		::System::Void MEJJMICFKCF(::ALKHIHHGNKG a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALKHIHHGNKG))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_MEJJMICFKCF_OFFSET))(this, a1);
		}

		::System::Void HJFABBKGBFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_HJFABBKGBFG_OFFSET))(this);
		}

		::System::Void BJILDLBDGHD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGREGION_BJILDLBDGHD_OFFSET))(this, a1);
		}

	};
}
