#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DCIGCOHMHIK;
class HIKAAGHELPH;
class JJLLMEENHJC;
class MLJMOGJMJEB;
class NGDLNCKGMHB;
class OFMOKGLKACF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class HorizontalAppendList; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class MonoClickOutsideDetect; }
namespace RPG::Client { class UIDragGhost; }
namespace RPG::Client { class UIDragRegion; }
namespace RPG::Client { class UIDragScope; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleCombineControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleCutinDialogControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleDetailControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleEnemyHintControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleFieldControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleGamepadControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattlePowerControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleProgressControl; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD59B340)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDDETAILCLICKOUTSIDE_OFFSET UNITYSDK_OFFSET(0xD597AF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDDRAG_OFFSET UNITYSDK_OFFSET(0xD597F70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDENEMYHINTS_OFFSET UNITYSDK_OFFSET(0xD596EF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDGAMEPAD_OFFSET UNITYSDK_OFFSET(0xD598C90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5944E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDLISTS_OFFSET UNITYSDK_OFFSET(0xD596570)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDREMOVEBUTTON_OFFSET UNITYSDK_OFFSET(0xD596110)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDSECTIONS_OFFSET UNITYSDK_OFFSET(0xD5952C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDTOPBAR_OFFSET UNITYSDK_OFFSET(0xD594580)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__ISBACKFORDRAG_OFFSET UNITYSDK_OFFSET(0xD59AF90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__ISBACKFORIDLE_OFFSET UNITYSDK_OFFSET(0xD59B010)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__POPULATEBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD59A980)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__POPULATEFADEIN_OFFSET UNITYSDK_OFFSET(0xD59ACC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD599AE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__RANDOMPOWERFLYMID_OFFSET UNITYSDK_OFFSET(0xD59B0B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEBACKPRESSED_B__54_0_OFFSET UNITYSDK_OFFSET(0xD59B970)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEBACKPRESSED_B__54_1_OFFSET UNITYSDK_OFFSET(0xD59BA90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEBACKPRESSED_B__54_2_OFFSET UNITYSDK_OFFSET(0xD59BBB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEBACKPRESSED_B__54_3_OFFSET UNITYSDK_OFFSET(0xD59BBD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEBACKPRESSED_B__54_4_OFFSET UNITYSDK_OFFSET(0xD59BD00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEFADEIN_B__53_0_OFFSET UNITYSDK_OFFSET(0xD59B3C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEFADEIN_B__53_1_OFFSET UNITYSDK_OFFSET(0xD59B4E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEFADEIN_B__53_3_OFFSET UNITYSDK_OFFSET(0xD59B850)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattlePageControl_TypeDefinitionIndex = 88209;

	class BangbooBattlePageControl
	{
	public:
		::RPG::Client::AnimatorButton* _btnBack; // 0x60
		::RPG::Client::AnimatorButton* _btnCheck; // 0x68
		::RPG::Client::AnimatorButton* _btnSkip; // 0x70
		::RPG::Client::ActivityBangboo::View::BangbooBattleProgressControl* _progress; // 0x78
		::RPG::Client::ActivityBangboo::View::BangbooBattleFieldControl* _battleField; // 0x80
		::RPG::Client::ListView* _EffectHints; // 0x88
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailControl* _detail; // 0x90
		::RPG::Client::MonoClickOutsideDetect* _detailClickOutside; // 0x98
		::UnityEngine::RectTransform* _subDetailIgnoreRect; // 0xA0
		::RPG::Client::ActivityBangboo::View::BangbooBattlePowerControl* _power; // 0xA8
		::RPG::Client::ActivityBangboo::View::BangbooBattleCutinDialogControl* _cutinPanel; // 0xB0
		::RPG::Client::AnimatorButton* _btnRemove; // 0xB8
		::RPG::Client::ActivityBangboo::View::BangbooBattleCombineControl* _combine; // 0xC0
		::RPG::Client::MonoAnimationTrigger* _combineAnimationTrigger; // 0xC8
		::RPG::Client::HorizontalAppendList* _combineCardList; // 0xD0
		::UnityEngine::Animation* _Animation; // 0xD8
		::RPG::Client::ListView* _fightCardList; // 0xE0
		::RPG::Client::ListView* _tacticsCardList; // 0xE8
		::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl* _enemyHint1; // 0xF0
		::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl* _enemyHint2; // 0xF8
		::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl* _enemyHint3; // 0x100
		::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl* _enemyHint4; // 0x108
		::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl* _enemyHint5; // 0x110
		::RPG::Client::UIDragScope* _dragScope; // 0x118
		::RPG::Client::UIDragGhost* _dragGhost; // 0x120
		::UnityEngine::CanvasGroup* _dragGhostGroup; // 0x128
		::RPG::Client::UIDragRegion* _dragUIRegion; // 0x130
		::RPG::Client::ActivityBangboo::View::BangbooBattleGamepadControl* _gamepad; // 0x138
		::RPG::UINavigation::UINavigationZone* _detailZone; // 0x140
		::RPG::UINavigation::UINavigationZone* _detailCombineZone; // 0x148
		::RPG::UINavigation::UINavigationArea* _fightCardArea; // 0x150
		::RPG::UINavigation::UINavigationArea* _tacticsCardArea; // 0x158
		::RPG::UINavigation::UINavigationArea* _combineCardArea; // 0x160
		::UnityEngine::Vector2 _powerFlyMidOffsetRange; // 0x168
		::R3::ReactiveProperty_1<::System::Int32>* _EntranceAnimEndCount; // 0x170
		// static const ::System::Object FightGhostContentIndex; // 0x0
		// static const ::System::Object TacticsGhostContentIndex; // 0x0
		// static const ::System::String* PowerFlyEffectPath; // 0x0
		// static const ::System::String* PowerFlyClipName; // 0x0
		// static const ::System::String* CombineFadeInClip; // 0x0
		// static const ::System::String* CombineFadeOutClip; // 0x0
		// static const ::System::String* BattleFadeInClip; // 0x0
		// static const ::System::String* BattleFadeOutClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindTopBar(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDTOPBAR_OFFSET))(this, a1);
		}

		::System::Void _BindSections(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDSECTIONS_OFFSET))(this, a1);
		}

		::System::Void _BindRemoveButton(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDREMOVEBUTTON_OFFSET))(this, a1);
		}

		::System::Void _BindLists(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDLISTS_OFFSET))(this, a1);
		}

		::System::Void _BindEnemyHints(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDENEMYHINTS_OFFSET))(this, a1);
		}

		::System::Void _BindDetailClickOutside(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDDETAILCLICKOUTSIDE_OFFSET))(this, a1);
		}

		::System::Void _BindDrag(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDDRAG_OFFSET))(this, a1);
		}

		::System::Void _BindGamepad(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__BINDGAMEPAD_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void _PopulateFadeIn(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__POPULATEFADEIN_OFFSET))(this, a1);
		}

		::System::Void _PopulateBackPressed(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__POPULATEBACKPRESSED_OFFSET))(this, a1);
		}

		::System::Boolean _IsBackForDrag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__ISBACKFORDRAG_OFFSET))(this);
		}

		::System::Boolean _IsBackForIdle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__ISBACKFORIDLE_OFFSET))(this);
		}

		::UnityEngine::Vector3 _RandomPowerFlyMid(::UnityEngine::RectTransform* a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL__RANDOMPOWERFLYMID_OFFSET))(this, a1);
		}

		::System::Void __PopulateFadeIn_b__53_0(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEFADEIN_B__53_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::ValueTuple_2<::System::Int32, ::System::Boolean>>* __PopulateFadeIn_b__53_1(::NGDLNCKGMHB* a1)
		{
			return ((::R3::Observable_1<::System::ValueTuple_2<::System::Int32, ::System::Boolean>>*(*)(::PVOID, ::NGDLNCKGMHB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEFADEIN_B__53_1_OFFSET))(this, a1);
		}

		::System::Void __PopulateFadeIn_b__53_3(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEFADEIN_B__53_3_OFFSET))(this, a1);
		}

		::System::Boolean __PopulateBackPressed_b__54_0(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEBACKPRESSED_B__54_0_OFFSET))(this, a1);
		}

		::System::Boolean __PopulateBackPressed_b__54_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEBACKPRESSED_B__54_1_OFFSET))(this, a1);
		}

		::System::Void __PopulateBackPressed_b__54_2(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEBACKPRESSED_B__54_2_OFFSET))(this, a1);
		}

		::System::Boolean __PopulateBackPressed_b__54_3(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEBACKPRESSED_B__54_3_OFFSET))(this, a1);
		}

		::System::Boolean __PopulateBackPressed_b__54_4(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL___POPULATEBACKPRESSED_B__54_4_OFFSET))(this, a1);
		}

	};
}
