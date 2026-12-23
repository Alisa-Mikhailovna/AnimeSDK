#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
class HIKAAGHELPH;
class IJGNICKEDNP;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIFollowWorldPosition; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D7980)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL__ALIGNTOPOINT_OFFSET UNITYSDK_OFFSET(0xD5D77F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5D5BB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5D7000)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLevelItemControl_TypeDefinitionIndex = 88285;

	class BangbooLevelItemControl
	{
	public:
		::RPG::Client::AnimatorButton* _btnRoot; // 0x60
		::RPG::Client::LocalizedText* _textName; // 0x68
		::UnityEngine::UI::Image* _imgLevelIcon; // 0x70
		::RPG::Client::UIStateCtrl* _itemState; // 0x78
		::RPG::Client::UIStateCtrl* _dotState; // 0x80
		::UnityEngine::RectTransform* _AlignPoint; // 0x88
		::RPG::Client::UIFollowWorldPosition* _Follow; // 0x90
		::UnityEngine::Transform* _redDot; // 0x98
		::RPG::UINavigation::UINavigationButton* _NavigationButton; // 0xA0
		::UnityEngine::Animation* _Animation; // 0xA8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 _AlignToPoint(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL__ALIGNTOPOINT_OFFSET))(this, a1, a2);
		}

	};
}
