#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/BangbooExploreMode.h"
class HIKAAGHELPH;
class HMGNLPFEPIJ;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoRemainTimer; }
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E30A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5DE940)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5E2140)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL__RESOLVEEXPLORESTATE_OFFSET UNITYSDK_OFFSET(0xD5E2FD0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooMainPageControl_TypeDefinitionIndex = 88292;

	class BangbooMainPageControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnClose; // 0x60
		::RPG::Client::LocalizedText* _TextRootTitle; // 0x68
		::RPG::Client::ListView* _GoalList; // 0x70
		::RPG::Client::AnimatorButton* _BtnExplore; // 0x78
		::RPG::UINavigation::UINavigationButton* _ExploreNavigation; // 0x80
		::RPG::Client::UIStateCtrl* _ExploreModeState; // 0x88
		::UnityEngine::Transform* _ExploreRedDot; // 0x90
		::RPG::Client::LocalizedText* _TextExploreButton; // 0x98
		::RPG::Client::AnimatorButton* _BtnNews; // 0xA0
		::RPG::Client::UIStateCtrl* _NewsInfoState; // 0xA8
		::RPG::Client::LocalizedText* _TextNewsPostTitle; // 0xB0
		::UnityEngine::UI::Image* _ImgNewsHeadIcon; // 0xB8
		::RPG::Client::UIStateCtrl* _LogoModeState; // 0xC0
		::UnityEngine::Transform* _StoryUnfinishedNode; // 0xC8
		::RPG::Client::LocalizedText* _EndlessCurrentRound; // 0xD0
		::RPG::Client::AnimatorButton* _BtnBook; // 0xD8
		::UnityEngine::Transform* _CatalogRedDot; // 0xE0
		::RPG::Client::AnimatorButton* _BtnRewardEntry; // 0xE8
		::UnityEngine::Transform* _RewardEntryRedDot; // 0xF0
		::RPG::Client::AnimatorButton* _BtnLimitedReward; // 0xF8
		::UnityEngine::Transform* _LimitedRewardRedDot; // 0x100
		::RPG::Client::LocalizedText* _TextRewardCompletedCount; // 0x108
		::RPG::Client::LocalizedText* _TextRewardTotalCount; // 0x110
		::RPG::Client::MonoRemainTimer* _TextLimitedTimeRemaining; // 0x118
		::RPG::Client::PrefabLoadMeta* _TalkBubbleLoadMeta; // 0x120
		// static const ::System::String* _ExploreStateNormal; // 0x0
		// static const ::System::String* _ExploreStateEndless; // 0x0
		// static const ::System::String* _ExploreStateEndlessHint; // 0x0
		// static const ::System::String* _NewsStateRead; // 0x0
		// static const ::System::String* _NewsStateUnread; // 0x0
		// static const ::System::String* _LogoStateNormal; // 0x0
		// static const ::System::String* _LogoStateEndless; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL__POPULATING_OFFSET))(this, a1);
		}

		static ::System::String* _ResolveExploreState(::RPG::Client::ActivityBangboo::ViewModel::BangbooExploreMode a1)
		{
			return ((::System::String*(*)(::RPG::Client::ActivityBangboo::ViewModel::BangbooExploreMode))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL__RESOLVEEXPLORESTATE_OFFSET))(a1);
		}

	};
}
