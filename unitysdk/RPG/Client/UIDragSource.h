#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client { class UIDragCursorDriver; }
namespace RPG::Client { class UIDragScope; }
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define RPG_CLIENT_UIDRAGSOURCE_ADD_DRAGBEGAN_OFFSET UNITYSDK_OFFSET(0xF802CA0)
#define RPG_CLIENT_UIDRAGSOURCE_ADD_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xF802D60)
#define RPG_CLIENT_UIDRAGSOURCE_AIJFONMODLM_OFFSET UNITYSDK_OFFSET(0xF8029A0)
#define RPG_CLIENT_UIDRAGSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF803260)
#define RPG_CLIENT_UIDRAGSOURCE_EABAPLJAKAL_OFFSET UNITYSDK_OFFSET(0xF7FDE50)
#define RPG_CLIENT_UIDRAGSOURCE_GET_CANDRAG_OFFSET UNITYSDK_OFFSET(0xF802C10)
#define RPG_CLIENT_UIDRAGSOURCE_GET_TRYDRAGHANDLER_OFFSET UNITYSDK_OFFSET(0xF802C30)
#define RPG_CLIENT_UIDRAGSOURCE_JIOHCMICKDI_OFFSET UNITYSDK_OFFSET(0xF803030)
#define RPG_CLIENT_UIDRAGSOURCE_KELIJEIBAFB_OFFSET UNITYSDK_OFFSET(0xF802B20)
#define RPG_CLIENT_UIDRAGSOURCE_NFLFOFGLIIF_OFFSET UNITYSDK_OFFSET(0xF802A00)
#define RPG_CLIENT_UIDRAGSOURCE_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xF802E20)
#define RPG_CLIENT_UIDRAGSOURCE_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF803210)
#define RPG_CLIENT_UIDRAGSOURCE_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF803170)
#define RPG_CLIENT_UIDRAGSOURCE_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xF802FA0)
#define RPG_CLIENT_UIDRAGSOURCE_REMOVE_DRAGBEGAN_OFFSET UNITYSDK_OFFSET(0xF802D00)
#define RPG_CLIENT_UIDRAGSOURCE_REMOVE_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xF802DC0)
#define RPG_CLIENT_UIDRAGSOURCE_SETSCOPE_OFFSET UNITYSDK_OFFSET(0xF802C50)
#define RPG_CLIENT_UIDRAGSOURCE_SET_CANDRAG_OFFSET UNITYSDK_OFFSET(0xF802C20)
#define RPG_CLIENT_UIDRAGSOURCE_SET_TRYDRAGHANDLER_OFFSET UNITYSDK_OFFSET(0xF802C40)

namespace RPG::Client
{
	inline static constexpr unsigned int UIDragSource_TypeDefinitionIndex = 76408;

	class UIDragSource : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _CanDrag_k__BackingField; // 0x18
		::System::Byte _padding0[0x7];
		::System::Func_1<::System::Boolean>* _TryDragHandler_k__BackingField; // 0x20
		::RPG::Client::UIDragScope* CKBPJLKCNJA; // 0x28
		::System::Action* DragBegan; // 0x30
		::System::Action* DragEnded; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_CTOR_OFFSET))(this);
		}

		::System::Boolean get_CanDrag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_GET_CANDRAG_OFFSET))(this);
		}

		::System::Void set_CanDrag(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_SET_CANDRAG_OFFSET))(this, a1);
		}

		::System::Func_1<::System::Boolean>* get_TryDragHandler()
		{
			return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_GET_TRYDRAGHANDLER_OFFSET))(this);
		}

		::System::Void set_TryDragHandler(::System::Func_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_SET_TRYDRAGHANDLER_OFFSET))(this, a1);
		}

		::System::Void SetScope(::RPG::Client::UIDragScope* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDragScope*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_SETSCOPE_OFFSET))(this, a1);
		}

		::System::Void add_DragBegan(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_ADD_DRAGBEGAN_OFFSET))(this, a1);
		}

		::System::Void remove_DragBegan(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_REMOVE_DRAGBEGAN_OFFSET))(this, a1);
		}

		::System::Void add_DragEnded(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_ADD_DRAGENDED_OFFSET))(this, a1);
		}

		::System::Void remove_DragEnded(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_REMOVE_DRAGENDED_OFFSET))(this, a1);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_ONBEGINDRAG_OFFSET))(this, a1);
		}

		::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_ONSUBMIT_OFFSET))(this, a1);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_ONPOINTERCLICK_OFFSET))(this, a1);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_ONDRAG_OFFSET))(this, a1);
		}

		::RPG::Client::UIDragScope* EABAPLJAKAL()
		{
			return ((::RPG::Client::UIDragScope*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_EABAPLJAKAL_OFFSET))(this);
		}

		::System::Boolean AIJFONMODLM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_AIJFONMODLM_OFFSET))(this);
		}

		::System::Void NFLFOFGLIIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_NFLFOFGLIIF_OFFSET))(this);
		}

		::System::Void KELIJEIBAFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_KELIJEIBAFB_OFFSET))(this);
		}

		::System::Boolean JIOHCMICKDI(::RPG::Client::UIDragCursorDriver* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIDragCursorDriver*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSOURCE_JIOHCMICKDI_OFFSET))(this, a1);
		}

	};
}
