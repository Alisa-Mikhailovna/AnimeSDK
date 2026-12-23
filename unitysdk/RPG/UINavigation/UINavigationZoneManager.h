#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/InControl/InputDeviceClass.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::UINavigation { class UINavigationButton; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ADDINCONTROLACTIONHINTCHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xFD3CAE0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ADDZONECHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xFD3CA70)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_APPLYNAVIGATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xFD3CCB0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_BACKZONE_OFFSET UNITYSDK_OFFSET(0xFD3D670)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CONTAINSZONE_OFFSET UNITYSDK_OFFSET(0xFD3CBB0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD3E360)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFD3CA20)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_FIRSTZONE_OFFSET UNITYSDK_OFFSET(0xFD3C6A0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD3C6F0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_NAVIGATIONZONES_OFFSET UNITYSDK_OFFSET(0xFD3C660)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_TOPZONE_OFFSET UNITYSDK_OFFSET(0xFD31F90)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_INFIRSTZONE_OFFSET UNITYSDK_OFFSET(0xFD3CB50)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xFD3C710)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xFD3D7B0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONGOTFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD3CC20)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLACTIONHINTCHANGE_OFFSET UNITYSDK_OFFSET(0xFD3AE50)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLINPUTSWITCH_OFFSET UNITYSDK_OFFSET(0xFD3D400)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONLOSTFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD3CEE0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0xFD3A1A0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0xFD39A20)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SETNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xFD3D0A0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD3C700)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__CLEARNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xFD3D1F0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__CLEARSELECTEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xFD3DCF0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__ENTERTOPENTERABLEZONE_OFFSET UNITYSDK_OFFSET(0xFD3CDD0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__ENTERZONE_OFFSET UNITYSDK_OFFSET(0xFD3CD70)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__FINDPREVENTERABLEZONE_OFFSET UNITYSDK_OFFSET(0xFD3E130)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__FIRSTZONE_OFFSET UNITYSDK_OFFSET(0xFD3E030)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__NOTIFYTOPCHANGED_OFFSET UNITYSDK_OFFSET(0xFD3C8F0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__ONDEVICESWITCHTOCONTROLLER_OFFSET UNITYSDK_OFFSET(0xFD3DBE0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__ONINCONTROLACTIONHINTCHANGE_OFFSET UNITYSDK_OFFSET(0xFD3DC90)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__ONZONECHANGED_OFFSET UNITYSDK_OFFSET(0xFD3D570)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__POPTOZONE_OFFSET UNITYSDK_OFFSET(0xFD3DE10)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__PUSHZONE_OFFSET UNITYSDK_OFFSET(0xFD3DD50)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__REMOVEZONE_OFFSET UNITYSDK_OFFSET(0xFD3DF20)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__SELECTORDEFERENTER_OFFSET UNITYSDK_OFFSET(0xFD3D330)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__TOPZONE_OFFSET UNITYSDK_OFFSET(0xFD3E0B0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__TRYGETVALIDTARGETBUTTON_OFFSET UNITYSDK_OFFSET(0xFD3E210)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__UPDATEINCONTROLACTIONSTATUS_OFFSET UNITYSDK_OFFSET(0xFD3D830)

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationZoneManager_TypeDefinitionIndex = 53926;

	class UINavigationZoneManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _IsFocused_k__BackingField; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigationZone*>* _NavigationZones; // 0x20
		::RPG::UINavigation::UINavigationZone* _PendingEnterZone; // 0x28
		::System::Action* _ZoneChangeCallback; // 0x30
		::System::Action* _InControlActionHintChangeCallback; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::UINavigation::UINavigationZone*>* get_NavigationZones()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::UINavigation::UINavigationZone*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_NAVIGATIONZONES_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationZone* get_TopZone()
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_TOPZONE_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationZone* get_FirstZone()
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_FIRSTZONE_OFFSET))(this);
		}

		::System::Boolean get_IsFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_ISFOCUSED_OFFSET))(this);
		}

		::System::Void set_IsFocused(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SET_ISFOCUSED_OFFSET))(this, a1);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_INIT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_DISPOSE_OFFSET))(this);
		}

		::System::Void AddZoneChangeCallback(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ADDZONECHANGECALLBACK_OFFSET))(this, a1);
		}

		::System::Void AddInControlActionHintChangeCallback(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ADDINCONTROLACTIONHINTCHANGECALLBACK_OFFSET))(this, a1);
		}

		::System::Boolean InFirstZone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_INFIRSTZONE_OFFSET))(this);
		}

		::System::Boolean ContainsZone(::RPG::UINavigation::UINavigationZone* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::UINavigation::UINavigationZone*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CONTAINSZONE_OFFSET))(this, a1);
		}

		::System::Void OnGotFocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONGOTFOCUSED_OFFSET))(this);
		}

		::System::Void ApplyNavigationFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_APPLYNAVIGATIONFOCUS_OFFSET))(this);
		}

		::System::Void OnLostFocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONLOSTFOCUSED_OFFSET))(this);
		}

		::System::Void SetNavigationTarget(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SETNAVIGATIONTARGET_OFFSET))(this, a1);
		}

		::System::Void _ClearNavigationTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__CLEARNAVIGATIONTARGET_OFFSET))(this);
		}

		::System::Void _SelectOrDeferEnter(::RPG::UINavigation::UINavigationButton* a1, ::RPG::UINavigation::UINavigationZone* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationButton*, ::RPG::UINavigation::UINavigationZone*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__SELECTORDEFERENTER_OFFSET))(this, a1, a2);
		}

		::System::Void OnInControlInputSwitch(::InControl::InputDeviceClass a1)
		{
			return ((::System::Void(*)(::PVOID, ::InControl::InputDeviceClass))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLINPUTSWITCH_OFFSET))(this, a1);
		}

		::System::Void OnInControlActionHintChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLACTIONHINTCHANGE_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::RPG::UINavigation::UINavigationZone* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationZone*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONEENTER_OFFSET))(this, a1);
		}

		::System::Void OnZoneExit(::RPG::UINavigation::UINavigationZone* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationZone*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONEEXIT_OFFSET))(this, a1);
		}

		::System::Boolean OnBackPressed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONBACKPRESSED_OFFSET))(this);
		}

		::System::Boolean BackZone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_BACKZONE_OFFSET))(this);
		}

		::System::Void _EnterTopEnterableZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__ENTERTOPENTERABLEZONE_OFFSET))(this);
		}

		::System::Void _EnterZone(::RPG::UINavigation::UINavigationZone* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationZone*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__ENTERZONE_OFFSET))(this, a1);
		}

		::System::Void _OnZoneChanged(::RPG::UINavigation::UINavigationZone* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationZone*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__ONZONECHANGED_OFFSET))(this, a1);
		}

		static ::System::Void _NotifyTopChanged(::RPG::UINavigation::UINavigationZone* a1, ::RPG::UINavigation::UINavigationZone* a2)
		{
			return ((::System::Void(*)(::RPG::UINavigation::UINavigationZone*, ::RPG::UINavigation::UINavigationZone*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__NOTIFYTOPCHANGED_OFFSET))(a1, a2);
		}

		::System::Void _UpdateInControlActionStatus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__UPDATEINCONTROLACTIONSTATUS_OFFSET))(this);
		}

		::System::Void _OnDeviceSwitchToController()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__ONDEVICESWITCHTOCONTROLLER_OFFSET))(this);
		}

		::System::Void _OnInControlActionHintChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__ONINCONTROLACTIONHINTCHANGE_OFFSET))(this);
		}

		::System::Void _ClearSelectedGameObject()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__CLEARSELECTEDGAMEOBJECT_OFFSET))(this);
		}

		::System::Void _PushZone(::RPG::UINavigation::UINavigationZone* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationZone*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__PUSHZONE_OFFSET))(this, a1);
		}

		::System::Void _PopToZone(::RPG::UINavigation::UINavigationZone* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationZone*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__POPTOZONE_OFFSET))(this, a1);
		}

		::RPG::UINavigation::UINavigationZone* _FirstZone()
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__FIRSTZONE_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationZone* _TopZone()
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__TOPZONE_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationZone* _FindPrevEnterableZone()
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__FINDPREVENTERABLEZONE_OFFSET))(this);
		}

		::System::Void _RemoveZone(::RPG::UINavigation::UINavigationZone* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationZone*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__REMOVEZONE_OFFSET))(this, a1);
		}

		::System::Boolean _TryGetValidTargetButton(::UnityEngine::GameObject* a1, ::RPG::UINavigation::UINavigationButton* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::RPG::UINavigation::UINavigationButton*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER__TRYGETVALIDTARGETBUTTON_OFFSET))(this, a1, a2);
		}

	};
}
