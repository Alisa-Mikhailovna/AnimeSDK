#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client { class UIDragEventReceiver; }
namespace RPG::Client { class UIDragScope; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define RPG_CLIENT_UIDRAGEVENTRECEIVER_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF8002D0)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_CTOR_OFFSET UNITYSDK_OFFSET(0xF800A10)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_HKLBAJCKKJA_OFFSET UNITYSDK_OFFSET(0xF8003D0)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF8006C0)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_LMCKPKOLGHD_OFFSET UNITYSDK_OFFSET(0xF800480)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_NONEOJEBOMI_OFFSET UNITYSDK_OFFSET(0xF800430)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF800710)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF800530)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xF800770)

namespace RPG::Client
{
	inline static constexpr unsigned int UIDragEventReceiver_TypeDefinitionIndex = 76401;

	class UIDragEventReceiver : public ::UnityEngine::MonoBehaviour
	{
	public:
		::RPG::Client::UIDragScope* OAMCDOCACHG; // 0x18
		::UnityEngine::EventSystems::PointerEventData* MNKAOKGPFOE; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGEVENTRECEIVER_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::UIDragEventReceiver* BPLPBPMEODA(::RPG::Client::UIDragScope* a1)
		{
			return ((::RPG::Client::UIDragEventReceiver*(*)(::RPG::Client::UIDragScope*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGEVENTRECEIVER_BPLPBPMEODA_OFFSET))(a1);
		}

		::System::Void HKLBAJCKKJA(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGEVENTRECEIVER_HKLBAJCKKJA_OFFSET))(this, a1);
		}

		::System::Void NONEOJEBOMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGEVENTRECEIVER_NONEOJEBOMI_OFFSET))(this);
		}

		::System::Void LMCKPKOLGHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGEVENTRECEIVER_LMCKPKOLGHD_OFFSET))(this);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGEVENTRECEIVER_ONDRAG_OFFSET))(this, a1);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGEVENTRECEIVER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGEVENTRECEIVER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGEVENTRECEIVER_ONENDDRAG_OFFSET))(this, a1);
		}

	};
}
