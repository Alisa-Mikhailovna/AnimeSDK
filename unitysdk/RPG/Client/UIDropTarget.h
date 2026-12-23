#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client { class UIDragScope; }
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define RPG_CLIENT_UIDROPTARGET_ADD_DRAGENTERED_OFFSET UNITYSDK_OFFSET(0xF807230)
#define RPG_CLIENT_UIDROPTARGET_ADD_DRAGEXITED_OFFSET UNITYSDK_OFFSET(0xF8072F0)
#define RPG_CLIENT_UIDROPTARGET_ADD_DROPPED_OFFSET UNITYSDK_OFFSET(0xF8073B0)
#define RPG_CLIENT_UIDROPTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF807600)
#define RPG_CLIENT_UIDROPTARGET_GET_CANACCEPT_OFFSET UNITYSDK_OFFSET(0xF8071F0)
#define RPG_CLIENT_UIDROPTARGET_GET_TRYDROPHANDLER_OFFSET UNITYSDK_OFFSET(0xF807210)
#define RPG_CLIENT_UIDROPTARGET_IINHPOJPFFM_OFFSET UNITYSDK_OFFSET(0xF802AC0)
#define RPG_CLIENT_UIDROPTARGET_JNEJBJKAJFH_OFFSET UNITYSDK_OFFSET(0xF802A60)
#define RPG_CLIENT_UIDROPTARGET_KOBDIECHFEO_OFFSET UNITYSDK_OFFSET(0xF802730)
#define RPG_CLIENT_UIDROPTARGET_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF8074C0)
#define RPG_CLIENT_UIDROPTARGET_OPCBPBPDLGH_OFFSET UNITYSDK_OFFSET(0xF8026D0)
#define RPG_CLIENT_UIDROPTARGET_REMOVE_DRAGENTERED_OFFSET UNITYSDK_OFFSET(0xF807290)
#define RPG_CLIENT_UIDROPTARGET_REMOVE_DRAGEXITED_OFFSET UNITYSDK_OFFSET(0xF807350)
#define RPG_CLIENT_UIDROPTARGET_REMOVE_DROPPED_OFFSET UNITYSDK_OFFSET(0xF807410)
#define RPG_CLIENT_UIDROPTARGET_SETSCOPE_OFFSET UNITYSDK_OFFSET(0xF807470)
#define RPG_CLIENT_UIDROPTARGET_SET_CANACCEPT_OFFSET UNITYSDK_OFFSET(0xF807200)
#define RPG_CLIENT_UIDROPTARGET_SET_TRYDROPHANDLER_OFFSET UNITYSDK_OFFSET(0xF807220)

namespace RPG::Client
{
	inline static constexpr unsigned int UIDropTarget_TypeDefinitionIndex = 76409;

	class UIDropTarget : public ::UnityEngine::MonoBehaviour
	{
	public:
		::RPG::Client::UIDragScope* CKBPJLKCNJA; // 0x18
		::System::Boolean _CanAccept_k__BackingField; // 0x20
		::System::Byte _padding0[0x7];
		::System::Func_1<::System::Boolean>* _TryDropHandler_k__BackingField; // 0x28
		::System::Action* DragEntered; // 0x30
		::System::Action* DragExited; // 0x38
		::System::Action* Dropped; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_CTOR_OFFSET))(this);
		}

		::System::Boolean get_CanAccept()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_GET_CANACCEPT_OFFSET))(this);
		}

		::System::Void set_CanAccept(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_SET_CANACCEPT_OFFSET))(this, a1);
		}

		::System::Func_1<::System::Boolean>* get_TryDropHandler()
		{
			return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_GET_TRYDROPHANDLER_OFFSET))(this);
		}

		::System::Void set_TryDropHandler(::System::Func_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_SET_TRYDROPHANDLER_OFFSET))(this, a1);
		}

		::System::Void add_DragEntered(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_ADD_DRAGENTERED_OFFSET))(this, a1);
		}

		::System::Void remove_DragEntered(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_REMOVE_DRAGENTERED_OFFSET))(this, a1);
		}

		::System::Void add_DragExited(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_ADD_DRAGEXITED_OFFSET))(this, a1);
		}

		::System::Void remove_DragExited(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_REMOVE_DRAGEXITED_OFFSET))(this, a1);
		}

		::System::Void add_Dropped(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_ADD_DROPPED_OFFSET))(this, a1);
		}

		::System::Void remove_Dropped(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_REMOVE_DROPPED_OFFSET))(this, a1);
		}

		::System::Void SetScope(::RPG::Client::UIDragScope* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDragScope*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_SETSCOPE_OFFSET))(this, a1);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_ONPOINTERCLICK_OFFSET))(this, a1);
		}

		::System::Void IINHPOJPFFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_IINHPOJPFFM_OFFSET))(this);
		}

		::System::Void JNEJBJKAJFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_JNEJBJKAJFH_OFFSET))(this);
		}

		::System::Void KOBDIECHFEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_KOBDIECHFEO_OFFSET))(this);
		}

		::System::Boolean OPCBPBPDLGH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDROPTARGET_OPCBPBPDLGH_OFFSET))(this);
		}

	};
}
