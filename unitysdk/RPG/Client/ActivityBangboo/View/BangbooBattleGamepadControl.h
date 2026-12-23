#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class OILGJHAGLKM;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class VirtualCursor; }
namespace RPG::Client { class VirtualCursorRaycastNodeFilter; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace RPG::UINavigation { class UINavigationShortcut; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD592090)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL__BINDBUTTONS_OFFSET UNITYSDK_OFFSET(0xD591150)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL__BINDCURSOR_OFFSET UNITYSDK_OFFSET(0xD590C30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5903D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL__BINDNAVIGATION_OFFSET UNITYSDK_OFFSET(0xD590440)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD591A00)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleGamepadControl_TypeDefinitionIndex = 88303;

	class BangbooBattleGamepadControl
	{
	public:
		::RPG::Client::VirtualCursor* _Cursor; // 0x60
		::UnityEngine::RectTransform* _CursorOpenAnchor; // 0x68
		::RPG::Client::AnimatorButton* _BtnVirtualCursor; // 0x70
		::RPG::UINavigation::UINavigationShortcut* _ShortcutVirtualCursor; // 0x78
		::RPG::Client::AnimatorButton* _BtnCursorDetail; // 0x80
		::RPG::UINavigation::UINavigationZone* _CursorZone; // 0x88
		::RPG::UINavigation::UINavigationZone* _DragZone; // 0x90
		::RPG::UINavigation::UINavigationArea* _BoardArea; // 0x98
		::RPG::Client::VirtualCursorRaycastNodeFilter* _VirtualCursorFilter; // 0xA0
		// static const ::System::String* HintFakeMouse; // 0x0
		// static const ::System::String* HintFakeMouseClose; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void _BindNavigation(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL__BINDNAVIGATION_OFFSET))(this, a1);
		}

		::System::Void _BindCursor(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL__BINDCURSOR_OFFSET))(this, a1);
		}

		::System::Void _BindButtons(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL__BINDBUTTONS_OFFSET))(this, a1);
		}

	};
}
