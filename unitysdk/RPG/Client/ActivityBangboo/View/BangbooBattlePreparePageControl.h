#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JDMEKKHOKKD;
class JJLLMEENHJC;
class OFMOKGLKACF;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class MonoClickOutsideDetect; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleDetailControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattlePowerControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattlePrepareEnemyInfoControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattlePrepareLevelRuleItemControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooComListPanelControl; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AA100)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDCOMMANDS_OFFSET UNITYSDK_OFFSET(0xD5A72E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDDETAILCLICKOUTSIDE_OFFSET UNITYSDK_OFFSET(0xD5A8B30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5A5A40)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDLEFTPANEL_OFFSET UNITYSDK_OFFSET(0xD5A5D70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDLISTS_OFFSET UNITYSDK_OFFSET(0xD5A83C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDNAVIGATION_OFFSET UNITYSDK_OFFSET(0xD5A88A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDSECTIONS_OFFSET UNITYSDK_OFFSET(0xD5A6230)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDTOPBAR_OFFSET UNITYSDK_OFFSET(0xD5A5AE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__ISBACKFORDETAIL_OFFSET UNITYSDK_OFFSET(0xD5AA0A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__POPULATEBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD5A9E60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5A8FB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL___POPULATEBACKPRESSED_B__34_0_OFFSET UNITYSDK_OFFSET(0xD5AA140)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL___POPULATEBACKPRESSED_B__34_1_OFFSET UNITYSDK_OFFSET(0xD5AA1A0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattlePreparePageControl_TypeDefinitionIndex = 88222;

	class BangbooBattlePreparePageControl
	{
	public:
		::UnityEngine::Animation* _Animation; // 0x60
		::RPG::Client::MonoAnimationTrigger* _AnimationTrigger; // 0x68
		::UnityEngine::Animation* _EnemyInfoAnimation; // 0x70
		::UnityEngine::Animation* _StartButtonAnimation; // 0x78
		::UnityEngine::Transform* _RuleRoot; // 0x80
		::UnityEngine::Transform* _LeftRoot; // 0x88
		::RPG::Client::UIStateCtrl* _LeftState; // 0x90
		::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareLevelRuleItemControl* _DebuffRuleItem; // 0x98
		::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareLevelRuleItemControl* _BuffRuleItem; // 0xA0
		::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl* _FightBangbooList; // 0xA8
		::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl* _TacticsBangbooList; // 0xB0
		::RPG::Client::ActivityBangboo::View::BangbooBattlePowerControl* _PowerControl; // 0xB8
		::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareEnemyInfoControl* _EnemyInfoControl; // 0xC0
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailControl* _DetailControl; // 0xC8
		::RPG::Client::MonoClickOutsideDetect* _DetailClickOutside; // 0xD0
		::UnityEngine::RectTransform* _SubDetailIgnoreRect; // 0xD8
		::RPG::Client::UIStateCtrl* _BackState; // 0xE0
		::RPG::Client::LocalizedText* _RoundText; // 0xE8
		::RPG::Client::AnimatorButton* _BackButton; // 0xF0
		::RPG::Client::AnimatorButton* _TopCheckButton; // 0xF8
		::RPG::Client::AnimatorButton* _EnemyCheckButton; // 0x100
		::RPG::Client::AnimatorButton* _StartButton; // 0x108
		::RPG::Client::ListView* _SelectedFightBangbooList; // 0x110
		::RPG::Client::ListView* _SelectedTacticsBangbooList; // 0x118
		::RPG::UINavigation::UINavigationZone* _PageZone; // 0x120
		::RPG::UINavigation::UINavigationZone* _DetailZone; // 0x128
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void _BindTopBar(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDTOPBAR_OFFSET))(this, a1);
		}

		::System::Void _BindLeftPanel(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDLEFTPANEL_OFFSET))(this, a1);
		}

		::System::Void _BindSections(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDSECTIONS_OFFSET))(this, a1);
		}

		::System::Void _BindCommands(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDCOMMANDS_OFFSET))(this, a1);
		}

		::System::Void _BindLists(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDLISTS_OFFSET))(this, a1);
		}

		::System::Void _BindNavigation(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDNAVIGATION_OFFSET))(this, a1);
		}

		::System::Void _PopulateBackPressed(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__POPULATEBACKPRESSED_OFFSET))(this, a1);
		}

		::System::Boolean _IsBackForDetail()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__ISBACKFORDETAIL_OFFSET))(this);
		}

		::System::Void _BindDetailClickOutside(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL__BINDDETAILCLICKOUTSIDE_OFFSET))(this, a1);
		}

		::System::Boolean __PopulateBackPressed_b__34_0(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL___POPULATEBACKPRESSED_B__34_0_OFFSET))(this, a1);
		}

		::System::Boolean __PopulateBackPressed_b__34_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL___POPULATEBACKPRESSED_B__34_1_OFFSET))(this, a1);
		}

	};
}
