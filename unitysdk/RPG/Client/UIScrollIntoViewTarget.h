#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client { class UISelectionScrollController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A4010)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_DDPPBFNLFCK_OFFSET UNITYSDK_OFFSET(0xF8A3D40)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_FMIFALPANIA_OFFSET UNITYSDK_OFFSET(0xF8A3910)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF8A36D0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_GET_TARGETRECT_OFFSET UNITYSDK_OFFSET(0xF8A36F0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONDESELECT_OFFSET UNITYSDK_OFFSET(0xF8A3E40)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF8A3F60)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF8A3EE0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF8A3DD0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF8A3BA0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_RESETBINDINGSTATE_OFFSET UNITYSDK_OFFSET(0xF8A3AF0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_SETENSUREVISIBLE_OFFSET UNITYSDK_OFFSET(0xF8A3770)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF8A36E0)

namespace RPG::Client
{
	inline static constexpr unsigned int UIScrollIntoViewTarget_TypeDefinitionIndex = 75936;

	class UIScrollIntoViewTarget : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* _Target; // 0x18
		::RPG::Client::UISelectionScrollController* CPIIOIPAAKK; // 0x20
		::System::Boolean AJLJFKLIPPK; // 0x28
		::System::Boolean _IsSelected_k__BackingField; // 0x29
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsSelected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void set_IsSelected(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_SET_ISSELECTED_OFFSET))(this, a1);
		}

		::UnityEngine::RectTransform* get_TargetRect()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_GET_TARGETRECT_OFFSET))(this);
		}

		::System::Void SetEnsureVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_SETENSUREVISIBLE_OFFSET))(this, a1);
		}

		::System::Void ResetBindingState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_RESETBINDINGSTATE_OFFSET))(this);
		}

		::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONSELECT_OFFSET))(this, a1);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONPOINTERCLICK_OFFSET))(this, a1);
		}

		::System::Void DDPPBFNLFCK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_DDPPBFNLFCK_OFFSET))(this);
		}

		::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONDESELECT_OFFSET))(this, a1);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONDISABLE_OFFSET))(this);
		}

		::System::Void FMIFALPANIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISCROLLINTOVIEWTARGET_FMIFALPANIA_OFFSET))(this);
		}

	};
}
