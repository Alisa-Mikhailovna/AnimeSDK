#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/UINavigation/UINavigationInControlAction.h"
#include "unitysdk/UnityEngine/Vector2.h"
namespace RPG::Client { class MonoInControlMove; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class ScrollRect; }

#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xFD350B0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD362C0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xFD35FA0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFD35A40)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD35160)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONINCONTROLACTIONSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xFD36020)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD35970)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_SHOULDSHOWINCONTROLACTIONHINT_OFFSET UNITYSDK_OFFSET(0xFD35E80)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__APPLYTIPVISIBILITY_OFFSET UNITYSDK_OFFSET(0xFD36080)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__CHECKCANSCROLL_OFFSET UNITYSDK_OFFSET(0xFD358C0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__GETCONTAINERRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFD361C0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__GETCONTENTRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFD36160)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__GETLAYOUTGROUPRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFD356E0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__GETRECTSIZE_OFFSET UNITYSDK_OFFSET(0xFD36250)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__GETSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xFD360F0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__HASSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xFD35BD0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__RECORDCURRENTSIZES_OFFSET UNITYSDK_OFFSET(0xFD35770)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__REFRESHSCROLLSTATUS_OFFSET UNITYSDK_OFFSET(0xFD35D60)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER__SYNCSCROLLRECTREFERENCES_OFFSET UNITYSDK_OFFSET(0xFD353A0)

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationScroller_TypeDefinitionIndex = 53915;

	class UINavigationScroller : public ::RPG::UINavigation::UINavigationInControlAction
	{
	public:
		::RPG::Client::MonoInControlMove* MonoInControlMove; // 0x60
		::UnityEngine::UI::ScrollRect* _CachedScrollRect; // 0x68
		::UnityEngine::RectTransform* _ContentRectTransform; // 0x70
		::UnityEngine::RectTransform* _ContainerRectTransform; // 0x78
		::UnityEngine::RectTransform* _LayoutGroupRectTransform; // 0x80
		::UnityEngine::Vector2 _ContentSize; // 0x88
		::UnityEngine::Vector2 _ContainerSize; // 0x90
		::System::Boolean _LastCanScroll; // 0x98
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean ShouldShowInControlActionHint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_SHOULDSHOWINCONTROLACTIONHINT_OFFSET))(this);
		}

		::System::String* GetActionHintName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETACTIONHINTNAME_OFFSET))(this);
		}

		::System::Void OnInControlActionStatusChange(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONINCONTROLACTIONSTATUSCHANGE_OFFSET))(this, a1);
		}

		::System::Void _RefreshScrollStatus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__REFRESHSCROLLSTATUS_OFFSET))(this);
		}

		::System::Void _ApplyTipVisibility(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__APPLYTIPVISIBILITY_OFFSET))(this, a1);
		}

		::System::Boolean _CheckCanScroll()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__CHECKCANSCROLL_OFFSET))(this);
		}

		::System::Boolean _SyncScrollRectReferences()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__SYNCSCROLLRECTREFERENCES_OFFSET))(this);
		}

		::System::Boolean _HasSizeChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__HASSIZECHANGED_OFFSET))(this);
		}

		::System::Void _RecordCurrentSizes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__RECORDCURRENTSIZES_OFFSET))(this);
		}

		::UnityEngine::UI::ScrollRect* _GetScrollRect()
		{
			return ((::UnityEngine::UI::ScrollRect*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__GETSCROLLRECT_OFFSET))(this);
		}

		static ::UnityEngine::RectTransform* _GetContentRectTransform(::UnityEngine::UI::ScrollRect* a1)
		{
			return ((::UnityEngine::RectTransform*(*)(::UnityEngine::UI::ScrollRect*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__GETCONTENTRECTTRANSFORM_OFFSET))(a1);
		}

		static ::UnityEngine::RectTransform* _GetContainerRectTransform(::UnityEngine::UI::ScrollRect* a1)
		{
			return ((::UnityEngine::RectTransform*(*)(::UnityEngine::UI::ScrollRect*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__GETCONTAINERRECTTRANSFORM_OFFSET))(a1);
		}

		static ::UnityEngine::RectTransform* _GetLayoutGroupRectTransform(::UnityEngine::UI::ScrollRect* a1)
		{
			return ((::UnityEngine::RectTransform*(*)(::UnityEngine::UI::ScrollRect*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__GETLAYOUTGROUPRECTTRANSFORM_OFFSET))(a1);
		}

		static ::UnityEngine::Vector2 _GetRectSize(::UnityEngine::RectTransform* a1)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLER__GETRECTSIZE_OFFSET))(a1);
		}

	};
}
