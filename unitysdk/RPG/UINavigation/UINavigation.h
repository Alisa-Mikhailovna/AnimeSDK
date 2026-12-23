#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/UINavigation/UINavigationDirection.h"
#include "unitysdk/RPG/UINavigation/UINavigation_Rule.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/EJOHEMFHNAH.h"
class FHENBGFPCCB;
namespace RPG::UINavigation { class UINavigation; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace RPG::UINavigation { class UINavigationBoundaryConfig; }
namespace RPG::UINavigation { class UINavigationInControlAction; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define RPG_UINAVIGATION_UINAVIGATION_ADDFOCUSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFD23940)
#define RPG_UINAVIGATION_UINAVIGATION_ADDINCONTROLACTION_OFFSET UNITYSDK_OFFSET(0xFD23A60)
#define RPG_UINAVIGATION_UINAVIGATION_ADD_ONFOCUSCHANGED_OFFSET UNITYSDK_OFFSET(0xFD22A20)
#define RPG_UINAVIGATION_UINAVIGATION_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD25D90)
#define RPG_UINAVIGATION_UINAVIGATION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD25CD0)
#define RPG_UINAVIGATION_UINAVIGATION_FOCUS_OFFSET UNITYSDK_OFFSET(0xFD23DC0)
#define RPG_UINAVIGATION_UINAVIGATION_GET_ACTIVEINHIERARCHY_OFFSET UNITYSDK_OFFSET(0xFD223F0)
#define RPG_UINAVIGATION_UINAVIGATION_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0xFD22360)
#define RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGDOWN_OFFSET UNITYSDK_OFFSET(0xFD22960)
#define RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGLEFT_OFFSET UNITYSDK_OFFSET(0xFD228A0)
#define RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGNEXT_OFFSET UNITYSDK_OFFSET(0xFD229A0)
#define RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGPREVIOUS_OFFSET UNITYSDK_OFFSET(0xFD229E0)
#define RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGRIGHT_OFFSET UNITYSDK_OFFSET(0xFD228E0)
#define RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGUP_OFFSET UNITYSDK_OFFSET(0xFD22920)
#define RPG_UINAVIGATION_UINAVIGATION_GET_ISFIRSTSELECTABLECANDIDATE_OFFSET UNITYSDK_OFFSET(0xFD22B20)
#define RPG_UINAVIGATION_UINAVIGATION_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD22AE0)
#define RPG_UINAVIGATION_UINAVIGATION_GET_ISROOT_OFFSET UNITYSDK_OFFSET(0xFD225A0)
#define RPG_UINAVIGATION_UINAVIGATION_GET_NAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD22B40)
#define RPG_UINAVIGATION_UINAVIGATION_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xFD22490)
#define RPG_UINAVIGATION_UINAVIGATION_GET_SPECIFIEDPARENT_OFFSET UNITYSDK_OFFSET(0xFD22860)
#define RPG_UINAVIGATION_UINAVIGATION_ISDIRECTCHILDOF_OFFSET UNITYSDK_OFFSET(0xFD24BB0)
#define RPG_UINAVIGATION_UINAVIGATION_ISINTOPZONE_OFFSET UNITYSDK_OFFSET(0xFD237A0)
#define RPG_UINAVIGATION_UINAVIGATION_ISNAVIGABLE_OFFSET UNITYSDK_OFFSET(0xFD24E00)
#define RPG_UINAVIGATION_UINAVIGATION_ISSELECTIONALLOWED_OFFSET UNITYSDK_OFFSET(0xFD24C20)
#define RPG_UINAVIGATION_UINAVIGATION_MARKSHOULDUPDATENAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD23B80)
#define RPG_UINAVIGATION_UINAVIGATION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD23040)
#define RPG_UINAVIGATION_UINAVIGATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD22F30)
#define RPG_UINAVIGATION_UINAVIGATION_ONNAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD23390)
#define RPG_UINAVIGATION_UINAVIGATION_ONPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD231D0)
#define RPG_UINAVIGATION_UINAVIGATION_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD22D30)
#define RPG_UINAVIGATION_UINAVIGATION_REFRESHALLNAVIGATIONHIERARCHY_OFFSET UNITYSDK_OFFSET(0xFD250F0)
#define RPG_UINAVIGATION_UINAVIGATION_REFRESHPARENTBINDING_OFFSET UNITYSDK_OFFSET(0xFD22D80)
#define RPG_UINAVIGATION_UINAVIGATION_REMOVEFOCUSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFD239D0)
#define RPG_UINAVIGATION_UINAVIGATION_REMOVEINCONTROLACTION_OFFSET UNITYSDK_OFFSET(0xFD23B10)
#define RPG_UINAVIGATION_UINAVIGATION_REMOVE_ONFOCUSCHANGED_OFFSET UNITYSDK_OFFSET(0xFD22A80)
#define RPG_UINAVIGATION_UINAVIGATION_SETALLBOUNDARYESCAPE_OFFSET UNITYSDK_OFFSET(0xFD24840)
#define RPG_UINAVIGATION_UINAVIGATION_SETALLBOUNDARYSTOP_OFFSET UNITYSDK_OFFSET(0xFD24740)
#define RPG_UINAVIGATION_UINAVIGATION_SETEXPLICITNAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD24890)
#define RPG_UINAVIGATION_UINAVIGATION_SETFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD23680)
#define RPG_UINAVIGATION_UINAVIGATION_SETPARENT_OFFSET UNITYSDK_OFFSET(0xFD23BD0)
#define RPG_UINAVIGATION_UINAVIGATION_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0xFD223A0)
#define RPG_UINAVIGATION_UINAVIGATION_SET_ISFIRSTSELECTABLECANDIDATE_OFFSET UNITYSDK_OFFSET(0xFD22B30)
#define RPG_UINAVIGATION_UINAVIGATION_SET_ISROOT_OFFSET UNITYSDK_OFFSET(0xFD225E0)
#define RPG_UINAVIGATION_UINAVIGATION__FINDNAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD22BB0)
#define RPG_UINAVIGATION_UINAVIGATION__FINDPARENTAREA_OFFSET UNITYSDK_OFFSET(0xFD22800)
#define RPG_UINAVIGATION_UINAVIGATION__FINDWRAPAROUNDSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD24B60)
#define RPG_UINAVIGATION_UINAVIGATION__GETCONFIG_OFFSET UNITYSDK_OFFSET(0xFD24900)
#define RPG_UINAVIGATION_UINAVIGATION__GETRECIPIENTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD24A80)
#define RPG_UINAVIGATION_UINAVIGATION__INVALIDATEHIERARCHYCACHES_OFFSET UNITYSDK_OFFSET(0xFD250A0)
#define RPG_UINAVIGATION_UINAVIGATION__INVALIDATEPARENTBINDING_OFFSET UNITYSDK_OFFSET(0xFD227B0)
#define RPG_UINAVIGATION_UINAVIGATION__ISSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD24C70)
#define RPG_UINAVIGATION_UINAVIGATION__MARKPARENTSHOULDREBUILDCHILDREN_OFFSET UNITYSDK_OFFSET(0xFD22710)
#define RPG_UINAVIGATION_UINAVIGATION__NAVIGATEBOUNDARY_OFFSET UNITYSDK_OFFSET(0xFD23400)
#define RPG_UINAVIGATION_UINAVIGATION__ONFOCUSSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xFD23760)
#define RPG_UINAVIGATION_UINAVIGATION__SETALLBOUNDARYRULES_OFFSET UNITYSDK_OFFSET(0xFD24790)
#define RPG_UINAVIGATION_UINAVIGATION__TRYREPROCESSFOCUSEDSELECTION_OFFSET UNITYSDK_OFFSET(0xFD22EA0)

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigation_TypeDefinitionIndex = 53901;

	class UINavigation : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _ShouldUpdateNavigationZone; // 0x18
		::System::Boolean _ShouldUpdateParent; // 0x19
		::System::Byte _padding0[0x2];
		::System::Int32 _CurrentIndex; // 0x1C
		::System::Boolean _EnableCalled; // 0x20
		::System::Boolean _Active; // 0x21
		::System::Boolean _IsRoot; // 0x22
		::System::Byte _padding1[0x5];
		::RPG::UINavigation::UINavigationArea* _Parent; // 0x28
		::RPG::UINavigation::UINavigationArea* _SpecifiedParent; // 0x30
		::RPG::UINavigation::UINavigationBoundaryConfig* _ConfigLeft; // 0x38
		::RPG::UINavigation::UINavigationBoundaryConfig* _ConfigRight; // 0x40
		::RPG::UINavigation::UINavigationBoundaryConfig* _ConfigUp; // 0x48
		::RPG::UINavigation::UINavigationBoundaryConfig* _ConfigDown; // 0x50
		::RPG::UINavigation::UINavigationBoundaryConfig* _ConfigNext; // 0x58
		::RPG::UINavigation::UINavigationBoundaryConfig* _ConfigPrevious; // 0x60
		::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigationInControlAction*>* _InControlActions; // 0x68
		::System::Boolean _IsFocused; // 0x70
		::System::Byte _padding2[0x7];
		::System::Action_1<::System::Boolean>* OnFocusChanged; // 0x78
		::System::Boolean _IsFirstSelectableCandidate_k__BackingField; // 0x80
		::System::Byte _padding3[0x7];
		::RPG::UINavigation::UINavigationZone* _NavigationZone; // 0x88
		static ::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigation*>** StaticGet__AllNavigations()
		{
			return (::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigation*>**)UnitySDK::FromName("RPG.UINavigation", "UINavigation")->GetStaticField(0x77C60);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_CCTOR_OFFSET))();
		}

		::System::Boolean get_Active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_ACTIVE_OFFSET))(this);
		}

		::System::Void set_Active(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_SET_ACTIVE_OFFSET))(this, a1);
		}

		::System::Boolean get_ActiveInHierarchy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_ACTIVEINHIERARCHY_OFFSET))(this);
		}

		::System::Boolean get_IsRoot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_ISROOT_OFFSET))(this);
		}

		::System::Void set_IsRoot(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_SET_ISROOT_OFFSET))(this, a1);
		}

		::RPG::UINavigation::UINavigationArea* get_Parent()
		{
			return ((::RPG::UINavigation::UINavigationArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_PARENT_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationArea* get_SpecifiedParent()
		{
			return ((::RPG::UINavigation::UINavigationArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_SPECIFIEDPARENT_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationBoundaryConfig* get_ConfigLeft()
		{
			return ((::RPG::UINavigation::UINavigationBoundaryConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGLEFT_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationBoundaryConfig* get_ConfigRight()
		{
			return ((::RPG::UINavigation::UINavigationBoundaryConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGRIGHT_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationBoundaryConfig* get_ConfigUp()
		{
			return ((::RPG::UINavigation::UINavigationBoundaryConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGUP_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationBoundaryConfig* get_ConfigDown()
		{
			return ((::RPG::UINavigation::UINavigationBoundaryConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGDOWN_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationBoundaryConfig* get_ConfigNext()
		{
			return ((::RPG::UINavigation::UINavigationBoundaryConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGNEXT_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationBoundaryConfig* get_ConfigPrevious()
		{
			return ((::RPG::UINavigation::UINavigationBoundaryConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_CONFIGPREVIOUS_OFFSET))(this);
		}

		::System::Void add_OnFocusChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ADD_ONFOCUSCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnFocusChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_REMOVE_ONFOCUSCHANGED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_ISFOCUSED_OFFSET))(this);
		}

		::System::Boolean get_IsFirstSelectableCandidate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_ISFIRSTSELECTABLECANDIDATE_OFFSET))(this);
		}

		::System::Void set_IsFirstSelectableCandidate(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_SET_ISFIRSTSELECTABLECANDIDATE_OFFSET))(this, a1);
		}

		::RPG::UINavigation::UINavigationZone* get_NavigationZone()
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_GET_NAVIGATIONZONE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void RefreshParentBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_REFRESHPARENTBINDING_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ONPARENTCHANGED_OFFSET))(this);
		}

		::EJOHEMFHNAH OnNavigation(::FHENBGFPCCB* a1)
		{
			return ((::EJOHEMFHNAH(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ONNAVIGATION_OFFSET))(this, a1);
		}

		::System::Void SetFocused(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_SETFOCUSED_OFFSET))(this, a1);
		}

		::System::Void _OnFocusStateChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__ONFOCUSSTATECHANGED_OFFSET))(this);
		}

		::System::Boolean IsInTopZone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ISINTOPZONE_OFFSET))(this);
		}

		::System::Void AddFocusChangedCallback(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ADDFOCUSCHANGEDCALLBACK_OFFSET))(this, a1);
		}

		::System::Void RemoveFocusChangedCallback(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_REMOVEFOCUSCHANGEDCALLBACK_OFFSET))(this, a1);
		}

		::System::Void AddInControlAction(::RPG::UINavigation::UINavigationInControlAction* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationInControlAction*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ADDINCONTROLACTION_OFFSET))(this, a1);
		}

		::System::Void RemoveInControlAction(::RPG::UINavigation::UINavigationInControlAction* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationInControlAction*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_REMOVEINCONTROLACTION_OFFSET))(this, a1);
		}

		::System::Void MarkShouldUpdateNavigationZone(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_MARKSHOULDUPDATENAVIGATIONZONE_OFFSET))(this, a1);
		}

		::System::Void SetParent(::RPG::UINavigation::UINavigationArea* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationArea*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_SETPARENT_OFFSET))(this, a1);
		}

		::System::Void Focus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_FOCUS_OFFSET))(this);
		}

		::System::Void SetAllBoundaryStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_SETALLBOUNDARYSTOP_OFFSET))(this);
		}

		::System::Void SetAllBoundaryEscape()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_SETALLBOUNDARYESCAPE_OFFSET))(this);
		}

		::System::Void SetExplicitNavigation(::RPG::UINavigation::UINavigationDirection a1, ::RPG::UINavigation::UINavigation* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationDirection, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_SETEXPLICITNAVIGATION_OFFSET))(this, a1, a2);
		}

		::EJOHEMFHNAH _NavigateBoundary(::FHENBGFPCCB* a1)
		{
			return ((::EJOHEMFHNAH(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__NAVIGATEBOUNDARY_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _FindWrapAroundSelectable(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__FINDWRAPAROUNDSELECTABLE_OFFSET))(this, a1);
		}

		::RPG::UINavigation::UINavigationBoundaryConfig* _GetConfig(::RPG::UINavigation::UINavigationDirection a1)
		{
			return ((::RPG::UINavigation::UINavigationBoundaryConfig*(*)(::PVOID, ::RPG::UINavigation::UINavigationDirection))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__GETCONFIG_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _GetRecipientSelectable(::RPG::UINavigation::UINavigation* a1, ::FHENBGFPCCB* a2)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::RPG::UINavigation::UINavigation*, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__GETRECIPIENTSELECTABLE_OFFSET))(this, a1, a2);
		}

		::System::Void _SetAllBoundaryRules(::RPG::UINavigation::UINavigation_Rule a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation_Rule))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__SETALLBOUNDARYRULES_OFFSET))(this, a1);
		}

		::System::Boolean IsDirectChildOf(::RPG::UINavigation::UINavigationArea* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::UINavigation::UINavigationArea*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ISDIRECTCHILDOF_OFFSET))(this, a1);
		}

		::System::Boolean IsSelectionAllowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ISSELECTIONALLOWED_OFFSET))(this);
		}

		::System::Boolean _IsSelectable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__ISSELECTABLE_OFFSET))(this);
		}

		::System::Boolean IsNavigable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_ISNAVIGABLE_OFFSET))(this);
		}

		::System::Void _InvalidateParentBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__INVALIDATEPARENTBINDING_OFFSET))(this);
		}

		::System::Void _MarkParentShouldRebuildChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__MARKPARENTSHOULDREBUILDCHILDREN_OFFSET))(this);
		}

		::System::Void _TryReprocessFocusedSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__TRYREPROCESSFOCUSEDSELECTION_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationArea* _FindParentArea()
		{
			return ((::RPG::UINavigation::UINavigationArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__FINDPARENTAREA_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationZone* _FindNavigationZone()
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__FINDNAVIGATIONZONE_OFFSET))(this);
		}

		::System::Void _InvalidateHierarchyCaches()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION__INVALIDATEHIERARCHYCACHES_OFFSET))(this);
		}

		static ::System::Void RefreshAllNavigationHierarchy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATION_REFRESHALLNAVIGATIONHIERARCHY_OFFSET))();
		}

	};
}
