#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/UINavigation/UINavigationZone_OccupiedHint.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
class LHKIFEAOOCE;
namespace RPG::UINavigation { class UINavigation; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace RPG::UINavigation { class UINavigationInControlAction; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace RPG::UINavigation { class UINavigationZoneConfig; }
namespace RPG::UINavigation { class UINavigationZoneManager; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Button; }

#define RPG_UINAVIGATION_UINAVIGATIONZONE_ADDCUSTOMINCONTROLACTIONHINT_OFFSET UNITYSDK_OFFSET(0xFD3A910)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_ADD_ONTOPCHANGED_OFFSET UNITYSDK_OFFSET(0xFD390C0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_AWAKE_OFFSET UNITYSDK_OFFSET(0xFD39270)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_CANENTER_OFFSET UNITYSDK_OFFSET(0xFD240E0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD3C620)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_CLEARACTIONPROVIDER_OFFSET UNITYSDK_OFFSET(0xFD3AB90)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_CLEARCUSTOMINCONTROLACTIONHINTS_OFFSET UNITYSDK_OFFSET(0xFD3A880)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_CLEARSELECTED_OFFSET UNITYSDK_OFFSET(0xFD2EC20)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD3C520)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_ENTERONNAVIGATIONSELECTED_OFFSET UNITYSDK_OFFSET(0xFD37B70)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_ENTER_OFFSET UNITYSDK_OFFSET(0xFD39D60)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_EXIT_OFFSET UNITYSDK_OFFSET(0xFD39910)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_GETINCONTROLACTIONHINTS_OFFSET UNITYSDK_OFFSET(0xFD3AC40)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0xFD25060)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_GET_ALLNAVIGATIONZONES_OFFSET UNITYSDK_OFFSET(0xFD25C00)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_GET_INCONTROLACTIONS_OFFSET UNITYSDK_OFFSET(0xFD38FF0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_GET_SELECTED_OFFSET UNITYSDK_OFFSET(0xFD2EBC0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_GET_ZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xFD24040)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_ISMANAGERFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD324E0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_ISTOPZONE_OFFSET UNITYSDK_OFFSET(0xFD23860)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFD39AE0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_MARKPROVIDERACTIONSDIRTY_OFFSET UNITYSDK_OFFSET(0xFD3AB30)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_MARKSHOULDREBUILDINCONTROLACTION_OFFSET UNITYSDK_OFFSET(0xFD25C60)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_MARKSHOULDUPDATEINCONTROLHINT_OFFSET UNITYSDK_OFFSET(0xFD2C7E0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_NOTIFYTOPCHANGED_OFFSET UNITYSDK_OFFSET(0xFD39180)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFD394D0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD39770)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD395E0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD39990)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_ONZONEREMOVED_OFFSET UNITYSDK_OFFSET(0xFD3A680)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_REMOVE_ONTOPCHANGED_OFFSET UNITYSDK_OFFSET(0xFD39120)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_SETACTIONPROVIDER_OFFSET UNITYSDK_OFFSET(0xFD3AA80)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_SETHINTDIRTYREASON_OFFSET UNITYSDK_OFFSET(0xFD3AE00)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_SETSELECTED_OFFSET UNITYSDK_OFFSET(0xFD38CB0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_SETUPINCONTROLACTIONHINTS_OFFSET UNITYSDK_OFFSET(0xFD3A6F0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0xFD38E90)
#define RPG_UINAVIGATION_UINAVIGATIONZONE_SHOWRETURNACTIONHINT_OFFSET UNITYSDK_OFFSET(0xFD3AA00)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__APPENDHINTS_OFFSET UNITYSDK_OFFSET(0xFD3B400)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__APPENDHINT_OFFSET UNITYSDK_OFFSET(0xFD3BF00)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__APPENDPROVIDERACTIONHINTS_OFFSET UNITYSDK_OFFSET(0xFD3B910)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__APPENDSORTEDACTIONHINTS_OFFSET UNITYSDK_OFFSET(0xFD3B530)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__ASVALIDBUTTON_OFFSET UNITYSDK_OFFSET(0xFD3C090)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__BINDINCONTROLBUTTON_OFFSET UNITYSDK_OFFSET(0xFD393A0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__CHECKSELECTIONINCONTROLHINTS_OFFSET UNITYSDK_OFFSET(0xFD3A2F0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__CLASSIFYSHORTCUT_OFFSET UNITYSDK_OFFSET(0xFD3BFD0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__ENTERWITHOUTSELECTION_OFFSET UNITYSDK_OFFSET(0xFD3A090)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__GETENTERINCONTROLBUTTON_OFFSET UNITYSDK_OFFSET(0xFD3C160)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__GETFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD3AED0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__GETRESTORETARGET_OFFSET UNITYSDK_OFFSET(0xFD39E30)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__GETSELECTEDNAVIGATIONBUTTON_OFFSET UNITYSDK_OFFSET(0xFD3BB50)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__HANDLEENTEREXITONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xFD3C300)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__ISINPUTDEVICEMATCH_OFFSET UNITYSDK_OFFSET(0xFD39D00)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__ISOWNERFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD391F0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__MARKSHOULDUPDATENAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD3C250)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xFD38F20)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__REBUILDALLACTIONHINTS_OFFSET UNITYSDK_OFFSET(0xFD3ACE0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__REBUILDINCONTROLACTIONS_OFFSET UNITYSDK_OFFSET(0xFD3AFA0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__REFRESHINCONTROLACTIONHINT_OFFSET UNITYSDK_OFFSET(0xFD39BA0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__TRYAPPENDBUTTONSUBMITFALLBACK_OFFSET UNITYSDK_OFFSET(0xFD3BC70)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__TRYAPPENDRETURNFALLBACK_OFFSET UNITYSDK_OFFSET(0xFD3BE00)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__TRYENTERONENABLE_OFFSET UNITYSDK_OFFSET(0xFD396F0)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__TRYREBUILDINCONTROLACTIONS_OFFSET UNITYSDK_OFFSET(0xFD39070)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__TRYUPDATEZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xFD38F80)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__UNBINDINCONTROLBUTTON_OFFSET UNITYSDK_OFFSET(0xFD39520)
#define RPG_UINAVIGATION_UINAVIGATIONZONE__UPDATESELECTED_OFFSET UNITYSDK_OFFSET(0xFD3A0F0)

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationZone_TypeDefinitionIndex = 53923;

	class UINavigationZone : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _Active; // 0x18
		::System::Byte _padding0[0x7];
		::RPG::UINavigation::UINavigationZoneConfig* _Config; // 0x20
		::RPG::UINavigation::UINavigationZoneManager* _ZoneManager; // 0x28
		::System::Boolean _ShouldUpdateZoneManager; // 0x30
		::System::Byte _padding1[0x7];
		::RPG::UINavigation::UINavigation* _Selected; // 0x38
		::System::Int32 _CurrentZoneIndex; // 0x40
		::System::Boolean _IsZoneEnabled; // 0x44
		::System::Byte _padding2[0x3];
		::System::Action_1<::System::Boolean>* OnTopChanged; // 0x48
		::RPG::UINavigation::UINavigationArea* _Navigation; // 0x50
		::System::Boolean _EnterOnEnableCalled; // 0x58
		::System::Byte _padding3[0x7];
		::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigationInControlAction*>* _InControlActions; // 0x60
		::System::Boolean _ShouldRebuildInControlAction; // 0x68
		::System::Boolean _ShouldUpdateInControlHint; // 0x69
		::System::Byte _padding4[0x6];
		::System::String* _HintDirtyReason; // 0x70
		::System::Collections::Generic::List_1<::System::String*>* _CustomActionHints; // 0x78
		::System::Collections::Generic::List_1<::System::String*>* _AllActionHints; // 0x80
		::System::Collections::Generic::List_1<::System::String*>* _TempSortedHints; // 0x88
		::System::Collections::Generic::List_1<::System::String*>* _OverrideActionHints; // 0x90
		::System::Boolean _HasOverride; // 0x98
		::System::Boolean _ShowReturnActionHint; // 0x99
		::System::Byte _padding5[0x6];
		::LHKIFEAOOCE* _ActionProvider; // 0xA0
		static ::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigationZone*>** StaticGet__AllNavigationZones()
		{
			return (::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigationZone*>**)UnitySDK::FromName("RPG.UINavigation", "UINavigationZone")->GetStaticField(0x77DC0);
		}

		// static const ::System::String* _RETURN_ACTION_HINT_NAME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::RPG::UINavigation::UINavigationZone*>* get_AllNavigationZones()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::UINavigation::UINavigationZone*>*(*)())((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_GET_ALLNAVIGATIONZONES_OFFSET))();
		}

		::System::Boolean get_Active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_GET_ACTIVE_OFFSET))(this);
		}

		::System::Void set_Active(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_SET_ACTIVE_OFFSET))(this, a1);
		}

		::RPG::UINavigation::UINavigationZoneManager* get_ZoneManager()
		{
			return ((::RPG::UINavigation::UINavigationZoneManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_GET_ZONEMANAGER_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigationInControlAction*>* get_InControlActions()
		{
			return ((::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigationInControlAction*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_GET_INCONTROLACTIONS_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_Selected()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_GET_SELECTED_OFFSET))(this);
		}

		::System::Void add_OnTopChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ADD_ONTOPCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnTopChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_REMOVE_ONTOPCHANGED_OFFSET))(this, a1);
		}

		::System::Boolean IsTopZone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ISTOPZONE_OFFSET))(this);
		}

		::System::Void NotifyTopChanged(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_NOTIFYTOPCHANGED_OFFSET))(this, a1);
		}

		::System::Boolean IsManagerFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ISMANAGERFOCUSED_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean CanEnter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_CANENTER_OFFSET))(this);
		}

		::System::Void Enter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ENTER_OFFSET))(this);
		}

		::System::Void _EnterWithoutSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__ENTERWITHOUTSELECTION_OFFSET))(this);
		}

		::System::Void EnterOnNavigationSelected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ENTERONNAVIGATIONSELECTED_OFFSET))(this, a1);
		}

		::System::Void _UpdateSelected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__UPDATESELECTED_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_EXIT_OFFSET))(this);
		}

		::System::Void OnZoneRemoved()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ONZONEREMOVED_OFFSET))(this);
		}

		::System::Void SetupInControlActionHints(::Il2CppArray<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_SETUPINCONTROLACTIONHINTS_OFFSET))(this, a1);
		}

		::System::Void ClearCustomInControlActionHints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_CLEARCUSTOMINCONTROLACTIONHINTS_OFFSET))(this);
		}

		::System::Void AddCustomInControlActionHint(::Il2CppArray<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_ADDCUSTOMINCONTROLACTIONHINT_OFFSET))(this, a1);
		}

		::System::Void ShowReturnActionHint(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_SHOWRETURNACTIONHINT_OFFSET))(this, a1);
		}

		::System::Void SetActionProvider(::LHKIFEAOOCE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LHKIFEAOOCE*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_SETACTIONPROVIDER_OFFSET))(this, a1);
		}

		::System::Void ClearActionProvider(::LHKIFEAOOCE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LHKIFEAOOCE*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_CLEARACTIONPROVIDER_OFFSET))(this, a1);
		}

		::System::Void MarkProviderActionsDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_MARKPROVIDERACTIONSDIRTY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetInControlActionHints()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_GETINCONTROLACTIONHINTS_OFFSET))(this);
		}

		::System::Void SetSelected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_SETSELECTED_OFFSET))(this, a1);
		}

		::System::Void ClearSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_CLEARSELECTED_OFFSET))(this);
		}

		::System::Void MarkShouldRebuildInControlAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_MARKSHOULDREBUILDINCONTROLACTION_OFFSET))(this);
		}

		::System::Void MarkShouldUpdateInControlHint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_MARKSHOULDUPDATEINCONTROLHINT_OFFSET))(this);
		}

		::System::Void SetHintDirtyReason(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE_SETHINTDIRTYREASON_OFFSET))(this, a1);
		}

		::System::Void _TryUpdateZoneManager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__TRYUPDATEZONEMANAGER_OFFSET))(this);
		}

		::System::Boolean _IsOwnerFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__ISOWNERFOCUSED_OFFSET))(this);
		}

		::System::Boolean _IsInputDeviceMatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__ISINPUTDEVICEMATCH_OFFSET))(this);
		}

		::System::Void _RefreshInControlActionHint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__REFRESHINCONTROLACTIONHINT_OFFSET))(this);
		}

		::UnityEngine::GameObject* _GetRestoreTarget()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__GETRESTORETARGET_OFFSET))(this);
		}

		::UnityEngine::GameObject* _GetFirstSelectable()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__GETFIRSTSELECTABLE_OFFSET))(this);
		}

		::System::Void _TryEnterOnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__TRYENTERONENABLE_OFFSET))(this);
		}

		::System::Void _TryRebuildInControlActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__TRYREBUILDINCONTROLACTIONS_OFFSET))(this);
		}

		::System::Void _RebuildInControlActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__REBUILDINCONTROLACTIONS_OFFSET))(this);
		}

		::System::Void _RebuildAllActionHints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__REBUILDALLACTIONHINTS_OFFSET))(this);
		}

		::System::Void _AppendProviderActionHints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__APPENDPROVIDERACTIONHINTS_OFFSET))(this);
		}

		::System::Void _TryAppendButtonSubmitFallback(::RPG::UINavigation::UINavigationButton* a1, ::RPG::UINavigation::UINavigationZone_OccupiedHint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationButton*, ::RPG::UINavigation::UINavigationZone_OccupiedHint))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__TRYAPPENDBUTTONSUBMITFALLBACK_OFFSET))(this, a1, a2);
		}

		::System::Void _TryAppendReturnFallback(::RPG::UINavigation::UINavigationZone_OccupiedHint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationZone_OccupiedHint))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__TRYAPPENDRETURNFALLBACK_OFFSET))(this, a1);
		}

		::RPG::UINavigation::UINavigationZone_OccupiedHint _AppendSortedActionHints(::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigationInControlAction*>* a1, ::System::Collections::Generic::List_1<::System::String*>* a2)
		{
			return ((::RPG::UINavigation::UINavigationZone_OccupiedHint(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigationInControlAction*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__APPENDSORTEDACTIONHINTS_OFFSET))(this, a1, a2);
		}

		static ::RPG::UINavigation::UINavigationZone_OccupiedHint _ClassifyShortcut(::RPG::UINavigation::UINavigationInControlAction* a1)
		{
			return ((::RPG::UINavigation::UINavigationZone_OccupiedHint(*)(::RPG::UINavigation::UINavigationInControlAction*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__CLASSIFYSHORTCUT_OFFSET))(a1);
		}

		static ::System::Void _AppendHints(::System::Collections::Generic::List_1<::System::String*>* a1, ::System::Collections::Generic::List_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__APPENDHINTS_OFFSET))(a1, a2);
		}

		static ::System::Void _AppendHint(::System::String* a1, ::System::Collections::Generic::List_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__APPENDHINT_OFFSET))(a1, a2);
		}

		::RPG::UINavigation::UINavigationButton* _GetSelectedNavigationButton()
		{
			return ((::RPG::UINavigation::UINavigationButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__GETSELECTEDNAVIGATIONBUTTON_OFFSET))(this);
		}

		static ::RPG::UINavigation::UINavigationButton* _AsValidButton(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::RPG::UINavigation::UINavigationButton*(*)(::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__ASVALIDBUTTON_OFFSET))(a1);
		}

		::System::Boolean _CheckSelectionInControlHints(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__CHECKSELECTIONINCONTROLHINTS_OFFSET))(this, a1);
		}

		::System::Void _BindInControlButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__BINDINCONTROLBUTTON_OFFSET))(this);
		}

		::System::Void _UnbindInControlButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__UNBINDINCONTROLBUTTON_OFFSET))(this);
		}

		::UnityEngine::UI::Button* _GetEnterInControlButton()
		{
			return ((::UnityEngine::UI::Button*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__GETENTERINCONTROLBUTTON_OFFSET))(this);
		}

		::System::Void _OnActiveChanged(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__ONACTIVECHANGED_OFFSET))(this, a1);
		}

		::System::Void _MarkShouldUpdateNavigationZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__MARKSHOULDUPDATENAVIGATIONZONE_OFFSET))(this);
		}

		::System::Void _HandleEnterExitOnActiveChanged(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONZONE__HANDLEENTEREXITONACTIVECHANGED_OFFSET))(this, a1);
		}

	};
}
