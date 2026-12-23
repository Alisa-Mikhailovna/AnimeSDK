#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/VirtualCursorStatus.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
class COGGNIJNHEF;
class JGOJGDIFJJJ;
class JPJKCHGBOGB;
class NAKLCMNGCEC;
namespace InControl { class PlayerAction; }
namespace RPG::Client { class IVirtualCursor; }
namespace RPG::Client { class VirtualCursor; }
namespace RPG::Client { class VirtualCursorActionReceiver; }
namespace RPG::Common { template <typename T> class IState_1; }
namespace RPG::Common { template <typename T> class StateMachine_1; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::Events { class UnityEvent; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }
namespace UnityEngine::Events { template <typename T> class UnityEvent_1; }

#define RPG_CLIENT_VIRTUALCURSOR_ACTIVE_OFFSET UNITYSDK_OFFSET(0xF907B00)
#define RPG_CLIENT_VIRTUALCURSOR_ADDMOVELISTENER_OFFSET UNITYSDK_OFFSET(0xF906C90)
#define RPG_CLIENT_VIRTUALCURSOR_ADDSTOPLISTENER_OFFSET UNITYSDK_OFFSET(0xF906D50)
#define RPG_CLIENT_VIRTUALCURSOR_ADD_ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xF906B10)
#define RPG_CLIENT_VIRTUALCURSOR_ADD_ONVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xF906BD0)
#define RPG_CLIENT_VIRTUALCURSOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF90B610)
#define RPG_CLIENT_VIRTUALCURSOR_DEACTIVE_OFFSET UNITYSDK_OFFSET(0xF9077A0)
#define RPG_CLIENT_VIRTUALCURSOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF906760)
#define RPG_CLIENT_VIRTUALCURSOR_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF90B5E0)
#define RPG_CLIENT_VIRTUALCURSOR_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xF90B600)
#define RPG_CLIENT_VIRTUALCURSOR_GET_ONMOVE_OFFSET UNITYSDK_OFFSET(0xF906AF0)
#define RPG_CLIENT_VIRTUALCURSOR_GET_ONSTOP_OFFSET UNITYSDK_OFFSET(0xF906B00)
#define RPG_CLIENT_VIRTUALCURSOR_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xF906780)
#define RPG_CLIENT_VIRTUALCURSOR_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF90B5D0)
#define RPG_CLIENT_VIRTUALCURSOR_HIDE_OFFSET UNITYSDK_OFFSET(0xF9070A0)
#define RPG_CLIENT_VIRTUALCURSOR_INCONTROL_INCONTROLINPUTMODULE_IINPUTPROCESSOR_PROCESS_OFFSET UNITYSDK_OFFSET(0xF90B000)
#define RPG_CLIENT_VIRTUALCURSOR_INIT_OFFSET UNITYSDK_OFFSET(0xF906E10)
#define RPG_CLIENT_VIRTUALCURSOR_ISACTIONRECEIVERHOVERED_OFFSET UNITYSDK_OFFSET(0xF909E20)
#define RPG_CLIENT_VIRTUALCURSOR_ISHOVEROVER_OFFSET UNITYSDK_OFFSET(0xF9088E0)
#define RPG_CLIENT_VIRTUALCURSOR_ISHOVERUI_OFFSET UNITYSDK_OFFSET(0xF9085C0)
#define RPG_CLIENT_VIRTUALCURSOR_MOVE_OFFSET UNITYSDK_OFFSET(0xF9082F0)
#define RPG_CLIENT_VIRTUALCURSOR_NOTIFYACTIONRECEIVERCHANGED_OFFSET UNITYSDK_OFFSET(0xF90A0B0)
#define RPG_CLIENT_VIRTUALCURSOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF9075D0)
#define RPG_CLIENT_VIRTUALCURSOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF907890)
#define RPG_CLIENT_VIRTUALCURSOR_OVERRIDESIMULATETOUCHACTION_OFFSET UNITYSDK_OFFSET(0xF908C50)
#define RPG_CLIENT_VIRTUALCURSOR_REMOVEMOVELISTENER_OFFSET UNITYSDK_OFFSET(0xF906CF0)
#define RPG_CLIENT_VIRTUALCURSOR_REMOVESTOPLISTENER_OFFSET UNITYSDK_OFFSET(0xF906DB0)
#define RPG_CLIENT_VIRTUALCURSOR_REMOVE_ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xF906B70)
#define RPG_CLIENT_VIRTUALCURSOR_REMOVE_ONVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xF906C30)
#define RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xF90AFB0)
#define RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERPRESS_OFFSET UNITYSDK_OFFSET(0xF90B060)
#define RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF90B350)
#define RPG_CLIENT_VIRTUALCURSOR_RPG_UINAVIGATION_IUINAVIGATIONACTIONPROVIDER_COLLECTACTIONHINTS_OFFSET UNITYSDK_OFFSET(0xF90A220)
#define RPG_CLIENT_VIRTUALCURSOR_SETBOUNDSCLAMPER_OFFSET UNITYSDK_OFFSET(0xF907D60)
#define RPG_CLIENT_VIRTUALCURSOR_SETRAYCASTFILTER_OFFSET UNITYSDK_OFFSET(0xF908C00)
#define RPG_CLIENT_VIRTUALCURSOR_SETSTATUS_OFFSET UNITYSDK_OFFSET(0xF907DD0)
#define RPG_CLIENT_VIRTUALCURSOR_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF906770)
#define RPG_CLIENT_VIRTUALCURSOR_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xF906790)
#define RPG_CLIENT_VIRTUALCURSOR_SHOW_OFFSET UNITYSDK_OFFSET(0xF908130)
#define RPG_CLIENT_VIRTUALCURSOR_SNAPTO_OFFSET UNITYSDK_OFFSET(0xF9084C0)
#define RPG_CLIENT_VIRTUALCURSOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xF909220)
#define RPG_CLIENT_VIRTUALCURSOR__CAMERA_OFFSET UNITYSDK_OFFSET(0xF908870)
#define RPG_CLIENT_VIRTUALCURSOR__CANBEGINPRESS_OFFSET UNITYSDK_OFFSET(0xF909B80)
#define RPG_CLIENT_VIRTUALCURSOR__CANCELPRESS_OFFSET UNITYSDK_OFFSET(0xF907920)
#define RPG_CLIENT_VIRTUALCURSOR__CLAMPPOS_OFFSET UNITYSDK_OFFSET(0xF9067F0)
#define RPG_CLIENT_VIRTUALCURSOR__COLLECTHOVEREDRECEIVERS_OFFSET UNITYSDK_OFFSET(0xF90A540)
#define RPG_CLIENT_VIRTUALCURSOR__COMPUTEENGAGED_OFFSET UNITYSDK_OFFSET(0xF90A480)
#define RPG_CLIENT_VIRTUALCURSOR__DESELECTIFSELECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xF909C30)
#define RPG_CLIENT_VIRTUALCURSOR__FINDFIRSTRAYCAST_OFFSET UNITYSDK_OFFSET(0xF90A870)
#define RPG_CLIENT_VIRTUALCURSOR__GETANIMNAME_OFFSET UNITYSDK_OFFSET(0xF907FB0)
#define RPG_CLIENT_VIRTUALCURSOR__INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF907250)
#define RPG_CLIENT_VIRTUALCURSOR__ISCONTAINSTARGETRAYCAST_OFFSET UNITYSDK_OFFSET(0xF908A00)
#define RPG_CLIENT_VIRTUALCURSOR__ISRAYCASTVALID_OFFSET UNITYSDK_OFFSET(0xF90AB20)
#define RPG_CLIENT_VIRTUALCURSOR__ISSIMULATETOUCHACTIONPRESSED_OFFSET UNITYSDK_OFFSET(0xF908230)
#define RPG_CLIENT_VIRTUALCURSOR__ISUNDERVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xF9087F0)
#define RPG_CLIENT_VIRTUALCURSOR__MAXSPEEDOFSTATUS_OFFSET UNITYSDK_OFFSET(0xF90AE00)
#define RPG_CLIENT_VIRTUALCURSOR__MOVECURSORPOS_OFFSET UNITYSDK_OFFSET(0xF908400)
#define RPG_CLIENT_VIRTUALCURSOR__ONHOVEREDRECEIVERSCHANGED_OFFSET UNITYSDK_OFFSET(0xF90A180)
#define RPG_CLIENT_VIRTUALCURSOR__PLAYANIM_OFFSET UNITYSDK_OFFSET(0xF908050)
#define RPG_CLIENT_VIRTUALCURSOR__PROCESSPOINTEREVENT_OFFSET UNITYSDK_OFFSET(0xF909630)
#define RPG_CLIENT_VIRTUALCURSOR__REFRESHENGAGED_OFFSET UNITYSDK_OFFSET(0xF907AA0)
#define RPG_CLIENT_VIRTUALCURSOR__REFRESHINPUTPROCESSOR_OFFSET UNITYSDK_OFFSET(0xF907CF0)
#define RPG_CLIENT_VIRTUALCURSOR__REGISTERACTIONPROVIDER_OFFSET UNITYSDK_OFFSET(0xF9073E0)
#define RPG_CLIENT_VIRTUALCURSOR__SETDAMPING_OFFSET UNITYSDK_OFFSET(0xF908DB0)
#define RPG_CLIENT_VIRTUALCURSOR__SETHOVEREDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xF9076C0)
#define RPG_CLIENT_VIRTUALCURSOR__SETIDLE_OFFSET UNITYSDK_OFFSET(0xF907380)
#define RPG_CLIENT_VIRTUALCURSOR__SETINPUTPROCESSORREGISTERED_OFFSET UNITYSDK_OFFSET(0xF90AE70)
#define RPG_CLIENT_VIRTUALCURSOR__SETMOVE_OFFSET UNITYSDK_OFFSET(0xF908D50)
#define RPG_CLIENT_VIRTUALCURSOR__SETSNAP_OFFSET UNITYSDK_OFFSET(0xF908560)
#define RPG_CLIENT_VIRTUALCURSOR__SETUPICONPOS_OFFSET UNITYSDK_OFFSET(0xF906930)
#define RPG_CLIENT_VIRTUALCURSOR__SETUPICONVISIBLE_OFFSET UNITYSDK_OFFSET(0xF9080C0)
#define RPG_CLIENT_VIRTUALCURSOR__SPEEDFACTOROFSTATUS_OFFSET UNITYSDK_OFFSET(0xF90AD90)
#define RPG_CLIENT_VIRTUALCURSOR__STOP_OFFSET UNITYSDK_OFFSET(0xF908CA0)
#define RPG_CLIENT_VIRTUALCURSOR__TRYGETAXISVALUE_OFFSET UNITYSDK_OFFSET(0xF908E10)
#define RPG_CLIENT_VIRTUALCURSOR__TRYRELEASEPRESS_OFFSET UNITYSDK_OFFSET(0xF909320)
#define RPG_CLIENT_VIRTUALCURSOR__UNREGISTERACTIONPROVIDER_OFFSET UNITYSDK_OFFSET(0xF907730)
#define RPG_CLIENT_VIRTUALCURSOR__UPDATEPOINTEREVENT_OFFSET UNITYSDK_OFFSET(0xF909A50)

namespace RPG::Client
{
	inline static constexpr unsigned int VirtualCursor_TypeDefinitionIndex = 76582;

	class VirtualCursor : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single SpeedFactor; // 0x18
		::System::Single MaxSpped; // 0x1C
		::System::Single HighlightSpeedFactor; // 0x20
		::System::Single HighlightMaxSpeed; // 0x24
		::System::Single SelectedSpeedFactor; // 0x28
		::System::Single SelectedMaxSpeed; // 0x2C
		::System::Single SnapTime; // 0x30
		::System::Boolean Damping; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single DampingRatio; // 0x38
		::System::Boolean HideWhenSelected; // 0x3C
		::System::Boolean IsManualControl; // 0x3D
		::System::Boolean SimulateTouch; // 0x3E
		::System::Byte _padding1[0x1];
		::System::String* SimulateTouchActionName; // 0x40
		::System::Boolean SimulateClickOnRelease; // 0x48
		::System::Byte _padding2[0x7];
		::RPG::UINavigation::UINavigationZone* _HintNavigationZone; // 0x50
		::UnityEngine::Events::UnityEvent_1<::UnityEngine::Vector2>* _OnMove_k__BackingField; // 0x58
		::UnityEngine::Events::UnityEvent* _OnStop_k__BackingField; // 0x60
		::System::Action_1<::System::Boolean>* OnActiveChanged; // 0x68
		::System::Action_1<::System::Boolean>* OnVisibleChanged; // 0x70
		::InControl::PlayerAction* _UpAction; // 0x78
		::InControl::PlayerAction* _DownAction; // 0x80
		::InControl::PlayerAction* _LeftAction; // 0x88
		::InControl::PlayerAction* _RightAction; // 0x90
		::UnityEngine::Animation* _Animation; // 0x98
		::UnityEngine::RectTransform* _ContainerRect; // 0xA0
		::UnityEngine::Transform* _IconTransform; // 0xA8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* _AnimationMap; // 0xB0
		::NAKLCMNGCEC* _SimulateTouchAction; // 0xB8
		::System::Boolean _IsPressing; // 0xC0
		::System::Boolean _WaitForPressRelease; // 0xC1
		::System::Boolean _IsInputProcessorRegistered; // 0xC2
		::System::Boolean _Visible; // 0xC3
		::UnityEngine::Vector2 _CursorPos; // 0xC4
		::RPG::Client::VirtualCursorStatus _Status; // 0xCC
		::COGGNIJNHEF* _FocusStateProvider; // 0xD0
		::RPG::Common::StateMachine_1<::RPG::Client::VirtualCursor*>* _StateMachine; // 0xD8
		::RPG::Common::IState_1<::RPG::Client::VirtualCursor*>* _IdleState; // 0xE0
		::RPG::Common::IState_1<::RPG::Client::VirtualCursor*>* _MoveState; // 0xE8
		::RPG::Common::IState_1<::RPG::Client::VirtualCursor*>* _DampingState; // 0xF0
		::RPG::Common::IState_1<::RPG::Client::VirtualCursor*>* _SnapState; // 0xF8
		::UnityEngine::Vector2 _MoveSpeed; // 0x100
		::UnityEngine::Vector2 _SnapPosition; // 0x108
		::JPJKCHGBOGB* _BoundClamper; // 0x110
		::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* _RaycastResults; // 0x118
		::UnityEngine::EventSystems::PointerEventData* _PointerEventData; // 0x120
		::JGOJGDIFJJJ* _RaycastFilter; // 0x128
		::UnityEngine::GameObject* _HoveredGameObject; // 0x130
		::System::Boolean _IsEngaged; // 0x138
		::System::Byte _padding3[0x7];
		::RPG::UINavigation::UINavigationZone* _ActionProviderZone; // 0x140
		::System::Collections::Generic::List_1<::RPG::Client::VirtualCursorActionReceiver*>* _HoveredReceivers; // 0x148
		static ::RPG::Client::IVirtualCursor** StaticGet__Current_k__BackingField()
		{
			return (::RPG::Client::IVirtualCursor**)UnitySDK::FromName("RPG.Client", "VirtualCursor")->GetStaticField(0xE2D0);
		}

		// static const ::System::String* _NORMAL_2_HIGHLIGHT_ANIM; // 0x0
		// static const ::System::String* _NORMAL_2_SELECTED_ANIM; // 0x0
		// static const ::System::String* _HIGHTLIGHT_2_NORMAL_ANIM; // 0x0
		// static const ::System::String* _HIGHTLIGHT_2_SELECTED_ANIM; // 0x0
		// static const ::System::String* _SELECTED_2_HIGHLIGHT_ANIM; // 0x0
		// static const ::System::String* _SELECTED_2_NORMAL_ANIM; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::IVirtualCursor* get_Current()
		{
			return ((::RPG::Client::IVirtualCursor*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_GET_CURRENT_OFFSET))();
		}

		static ::System::Void set_Current(::RPG::Client::IVirtualCursor* a1)
		{
			return ((::System::Void(*)(::RPG::Client::IVirtualCursor*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_SET_CURRENT_OFFSET))(a1);
		}

		::UnityEngine::Vector2 get_Position()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Position(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_SET_POSITION_OFFSET))(this, a1);
		}

		::UnityEngine::Events::UnityEvent_1<::UnityEngine::Vector2>* get_OnMove()
		{
			return ((::UnityEngine::Events::UnityEvent_1<::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_GET_ONMOVE_OFFSET))(this);
		}

		::UnityEngine::Events::UnityEvent* get_OnStop()
		{
			return ((::UnityEngine::Events::UnityEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_GET_ONSTOP_OFFSET))(this);
		}

		::System::Void add_OnActiveChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_ADD_ONACTIVECHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnActiveChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_REMOVE_ONACTIVECHANGED_OFFSET))(this, a1);
		}

		::System::Void add_OnVisibleChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_ADD_ONVISIBLECHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnVisibleChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_REMOVE_ONVISIBLECHANGED_OFFSET))(this, a1);
		}

		::System::Void AddMoveListener(::UnityEngine::Events::UnityAction_1<::UnityEngine::Vector2>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_ADDMOVELISTENER_OFFSET))(this, a1);
		}

		::System::Void RemoveMoveListener(::UnityEngine::Events::UnityAction_1<::UnityEngine::Vector2>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_REMOVEMOVELISTENER_OFFSET))(this, a1);
		}

		::System::Void AddStopListener(::UnityEngine::Events::UnityAction* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_ADDSTOPLISTENER_OFFSET))(this, a1);
		}

		::System::Void RemoveStopListener(::UnityEngine::Events::UnityAction* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_REMOVESTOPLISTENER_OFFSET))(this, a1);
		}

		::System::Void Init(::COGGNIJNHEF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::COGGNIJNHEF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_INIT_OFFSET))(this, a1);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_ONDISABLE_OFFSET))(this);
		}

		::System::Void Active()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_ACTIVE_OFFSET))(this);
		}

		::System::Void Deactive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_DEACTIVE_OFFSET))(this);
		}

		::System::Void SetBoundsClamper(::JPJKCHGBOGB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JPJKCHGBOGB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_SETBOUNDSCLAMPER_OFFSET))(this, a1);
		}

		::System::Void SetStatus(::RPG::Client::VirtualCursorStatus a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::VirtualCursorStatus))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_SETSTATUS_OFFSET))(this, a1);
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_SHOW_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_HIDE_OFFSET))(this);
		}

		::System::Void Move(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_MOVE_OFFSET))(this, a1);
		}

		::System::Void SnapTo(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_SNAPTO_OFFSET))(this, a1);
		}

		::System::Boolean IsHoverUI(::UnityEngine::Transform* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_ISHOVERUI_OFFSET))(this, a1);
		}

		::System::Boolean IsHoverOver(::UnityEngine::Transform* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_ISHOVEROVER_OFFSET))(this, a1);
		}

		::System::Void SetRaycastFilter(::JGOJGDIFJJJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JGOJGDIFJJJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_SETRAYCASTFILTER_OFFSET))(this, a1);
		}

		::System::Void OverrideSimulateTouchAction(::NAKLCMNGCEC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NAKLCMNGCEC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_OVERRIDESIMULATETOUCHACTION_OFFSET))(this, a1);
		}

		::System::Void _Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__STOP_OFFSET))(this);
		}

		::System::Void _SetIdle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__SETIDLE_OFFSET))(this);
		}

		::System::Void _SetMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__SETMOVE_OFFSET))(this);
		}

		::System::Void _SetDamping()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__SETDAMPING_OFFSET))(this);
		}

		::System::Void _SetSnap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__SETSNAP_OFFSET))(this);
		}

		::System::Boolean _TryGetAxisValue(::UnityEngine::Vector2 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__TRYGETAXISVALUE_OFFSET))(this, a1);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_UPDATE_OFFSET))(this);
		}

		::System::Void _ProcessPointerEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__PROCESSPOINTEREVENT_OFFSET))(this);
		}

		static ::System::Boolean IsActionReceiverHovered(::RPG::Client::VirtualCursorActionReceiver* a1)
		{
			return ((::System::Boolean(*)(::RPG::Client::VirtualCursorActionReceiver*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_ISACTIONRECEIVERHOVERED_OFFSET))(a1);
		}

		static ::System::Void NotifyActionReceiverChanged(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_NOTIFYACTIONRECEIVERCHANGED_OFFSET))(a1);
		}

		::System::Void RPG_UINavigation_IUINavigationActionProvider_CollectActionHints(::System::Collections::Generic::List_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_RPG_UINAVIGATION_IUINAVIGATIONACTIONPROVIDER_COLLECTACTIONHINTS_OFFSET))(this, a1);
		}

		::System::Boolean _ComputeEngaged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__COMPUTEENGAGED_OFFSET))(this);
		}

		::System::Void _RefreshEngaged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__REFRESHENGAGED_OFFSET))(this);
		}

		::System::Void _SetHoveredGameObject(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__SETHOVEREDGAMEOBJECT_OFFSET))(this, a1);
		}

		::System::Void _CollectHoveredReceivers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__COLLECTHOVEREDRECEIVERS_OFFSET))(this);
		}

		::System::Void _OnHoveredReceiversChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__ONHOVEREDRECEIVERSCHANGED_OFFSET))(this);
		}

		::System::Void _RegisterActionProvider()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__REGISTERACTIONPROVIDER_OFFSET))(this);
		}

		::System::Void _UnregisterActionProvider()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__UNREGISTERACTIONPROVIDER_OFFSET))(this);
		}

		::System::Boolean _CanBeginPress(::InControl::PlayerAction* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::InControl::PlayerAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__CANBEGINPRESS_OFFSET))(this, a1);
		}

		::System::Boolean _IsSimulateTouchActionPressed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__ISSIMULATETOUCHACTIONPRESSED_OFFSET))(this);
		}

		::System::Void _TryReleasePress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__TRYRELEASEPRESS_OFFSET))(this);
		}

		::System::Void _CancelPress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__CANCELPRESS_OFFSET))(this);
		}

		::UnityEngine::EventSystems::PointerEventData* _UpdatePointerEvent()
		{
			return ((::UnityEngine::EventSystems::PointerEventData*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__UPDATEPOINTEREVENT_OFFSET))(this);
		}

		::System::Void _DeselectIfSelectionChanged(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::BaseEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__DESELECTIFSELECTIONCHANGED_OFFSET))(this, a1, a2);
		}

		::UnityEngine::EventSystems::RaycastResult _FindFirstRaycast(::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* a1)
		{
			return ((::UnityEngine::EventSystems::RaycastResult(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__FINDFIRSTRAYCAST_OFFSET))(this, a1);
		}

		::System::Boolean _IsContainsTargetRaycast(::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__ISCONTAINSTARGETRAYCAST_OFFSET))(this, a1, a2);
		}

		::System::Boolean _IsUnderVirtualCursor(::UnityEngine::Transform* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__ISUNDERVIRTUALCURSOR_OFFSET))(this, a1);
		}

		::System::Boolean _IsRaycastValid(::UnityEngine::EventSystems::RaycastResult a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventSystems::RaycastResult))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__ISRAYCASTVALID_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 _ClampPos(::UnityEngine::Vector2 a1)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__CLAMPPOS_OFFSET))(this, a1);
		}

		::UnityEngine::Camera* _Camera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__CAMERA_OFFSET))(this);
		}

		::System::Void _MoveCursorPos(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__MOVECURSORPOS_OFFSET))(this, a1);
		}

		::System::Void _SetupIconPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__SETUPICONPOS_OFFSET))(this);
		}

		::System::Void _InitComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__INITCOMPONENT_OFFSET))(this);
		}

		::System::String* _GetAnimName(::RPG::Client::VirtualCursorStatus a1, ::RPG::Client::VirtualCursorStatus a2)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::VirtualCursorStatus, ::RPG::Client::VirtualCursorStatus))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__GETANIMNAME_OFFSET))(this, a1, a2);
		}

		::System::Void _PlayAnim(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__PLAYANIM_OFFSET))(this, a1);
		}

		::System::Void _SetupIconVisible()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__SETUPICONVISIBLE_OFFSET))(this);
		}

		::System::Single _SpeedFactorOfStatus()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__SPEEDFACTOROFSTATUS_OFFSET))(this);
		}

		::System::Single _MaxSpeedOfStatus()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__MAXSPEEDOFSTATUS_OFFSET))(this);
		}

		::System::Void _RefreshInputProcessor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__REFRESHINPUTPROCESSOR_OFFSET))(this);
		}

		::System::Void _SetInputProcessorRegistered(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR__SETINPUTPROCESSORREGISTERED_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 RPG_Client_IUIDragInput_GetPosition()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET))(this);
		}

		::System::Void InControl_InControlInputModule_IInputProcessor_Process(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_INCONTROL_INCONTROLINPUTMODULE_IINPUTPROCESSOR_PROCESS_OFFSET))(this, a1);
		}

		::System::Void RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERPRESS_OFFSET))(this, a1, a2);
		}

		::System::Void RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERUP_OFFSET))(this, a1, a2);
		}

		::RPG::Client::VirtualCursorStatus get_Status()
		{
			return ((::RPG::Client::VirtualCursorStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Boolean get_IsVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIRTUALCURSOR_GET_ISVISIBLE_OFFSET))(this);
		}

	};
}
