#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class POKKONJHCFM;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace SuperScrollView { class LoopStaggeredGridViewItem; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5EF3F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_RPG_CLIENT_ISTAGGEREDFILLPLACEHOLDER_APPLYPLACEHOLDER_OFFSET UNITYSDK_OFFSET(0xD5ED4C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5ED5E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5EEF90)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int IntelligencePostCardControl_TypeDefinitionIndex = 88312;

	class IntelligencePostCardControl
	{
	public:
		::RPG::Client::AnimatorButton* _btnOpen; // 0x60
		::RPG::UINavigation::UINavigationButton* _NavigationButton; // 0x68
		::UnityEngine::UI::Image* _imgPost; // 0x70
		::RPG::Client::LocalizedText* _textTitle; // 0x78
		::RPG::Client::LocalizedText* _textPost; // 0x80
		::UnityEngine::Transform* _importantRedDot; // 0x88
		::RPG::Client::UIStateCtrl* _postState; // 0x90
		::RPG::Client::UIStateCtrl* _readState; // 0x98
		::RPG::Client::LocalizedText* _textUserName; // 0xA0
		::UnityEngine::UI::Image* _imgUser; // 0xA8
		::SuperScrollView::LoopStaggeredGridViewItem* _loopItem; // 0xB0
		::UnityEngine::AnimationClip* _fadeInClip; // 0xB8
		::UnityEngine::AnimationClip* _fadeInNewClip; // 0xC0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void RPG_Client_IStaggeredFillPlaceholder_ApplyPlaceholder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_RPG_CLIENT_ISTAGGEREDFILLPLACEHOLDER_APPLYPLACEHOLDER_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
