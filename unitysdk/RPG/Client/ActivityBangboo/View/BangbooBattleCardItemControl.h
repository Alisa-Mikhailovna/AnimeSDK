#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JENEKNHEBGH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class UIDragSource; }
namespace RPG::Client { class UIProceduralShape; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD582460)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDAVAILABILITY_OFFSET UNITYSDK_OFFSET(0xD580260)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDCARDCONTENT_OFFSET UNITYSDK_OFFSET(0xD57F900)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xD580C20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDDRAG_OFFSET UNITYSDK_OFFSET(0xD5810E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD57F880)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDTUTORIAL_OFFSET UNITYSDK_OFFSET(0xD581720)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD581AB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL___POPULATING_B__24_6_OFFSET UNITYSDK_OFFSET(0xD5824A0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleCardItemControl_TypeDefinitionIndex = 88184;

	class BangbooBattleCardItemControl
	{
	public:
		::RPG::Client::AnimatorButton* _cardButton; // 0x60
		::UnityEngine::CanvasGroup* _cardCanvasGroup; // 0x68
		::UnityEngine::UI::Image* _imgAvatar; // 0x70
		::UnityEngine::Transform* _skillRoot; // 0x78
		::UnityEngine::UI::Image* _imgSkillIcon; // 0x80
		::RPG::Client::LocalizedText* _powerCostText; // 0x88
		::RPG::Client::UIDragSource* _dragSource; // 0x90
		::RPG::Client::UIStateCtrl* _powerState; // 0x98
		::RPG::Client::UIStateCtrl* _cdState; // 0xA0
		::UnityEngine::CanvasGroup* _darkCover; // 0xA8
		::RPG::Client::UIProceduralShape* _cdFill; // 0xB0
		::RPG::Client::LocalizedText* _cdTimeText; // 0xB8
		::UnityEngine::Animation* _animation; // 0xC0
		::RPG::Client::UIStateCtrl* _BuffState; // 0xC8
		::UnityEngine::Animation* _BuffAnimation; // 0xD0
		::RPG::Client::AnimatorButton* _gamepadDetailButton; // 0xD8
		::RPG::Client::MonoAnimationTrigger* _cardAnimationTrigger; // 0xE0
		// static const ::System::String* ActiveClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindCardContent(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDCARDCONTENT_OFFSET))(this, a1);
		}

		::System::Void _BindAvailability(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDAVAILABILITY_OFFSET))(this, a1);
		}

		::System::Void _BindCoolDown(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDCOOLDOWN_OFFSET))(this, a1);
		}

		::System::Void _BindDrag(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDDRAG_OFFSET))(this, a1);
		}

		::System::Void _BindTutorial(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__BINDTUTORIAL_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__24_6(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL___POPULATING_B__24_6_OFFSET))(this, a1);
		}

	};
}
