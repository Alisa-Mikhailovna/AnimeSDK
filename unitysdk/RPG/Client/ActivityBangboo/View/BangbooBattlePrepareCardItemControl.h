#pragma once
#include "unitysdk/unitysdk.h"
class DLAKKCMDFNN;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIDragSource; }
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5A3180)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDCARDCONTENT_OFFSET UNITYSDK_OFFSET(0xD59FF90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDDRAG_OFFSET UNITYSDK_OFFSET(0xD5A2620)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD59FF10)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDPREPARETAGS_OFFSET UNITYSDK_OFFSET(0xD5A1370)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDREMOVE_OFFSET UNITYSDK_OFFSET(0xD5A21C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDTUTORIAL_OFFSET UNITYSDK_OFFSET(0xD5A29D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5A2C50)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattlePrepareCardItemControl_TypeDefinitionIndex = 88216;

	class BangbooBattlePrepareCardItemControl
	{
	public:
		::RPG::Client::AnimatorButton* _cardButton; // 0x60
		::UnityEngine::UI::Image* _imgAvatar; // 0x68
		::UnityEngine::Transform* _skillRoot; // 0x70
		::UnityEngine::UI::Image* _imgSkillIcon; // 0x78
		::RPG::Client::LocalizedText* _powerCostText; // 0x80
		::UnityEngine::Transform* _recommendTag; // 0x88
		::UnityEngine::Transform* _storyTrialTag; // 0x90
		::RPG::Client::LocalizedText* _storyTrialTagText; // 0x98
		::UnityEngine::Transform* _blockTag; // 0xA0
		::UnityEngine::Transform* _inTeamTag; // 0xA8
		::UnityEngine::Transform* _combineHint; // 0xB0
		::UnityEngine::Animation* _combineHintAnimation; // 0xB8
		::RPG::Client::AnimatorButton* _removeButton; // 0xC0
		::RPG::Client::UIStateCtrl* _emptyState; // 0xC8
		::RPG::Client::UIDragSource* _dragSource; // 0xD0
		::RPG::Client::AnimatorButton* _gamepadDetail; // 0xD8
		// static const ::System::String* _CombineHintClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindCardContent(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDCARDCONTENT_OFFSET))(this, a1);
		}

		::System::Void _BindPrepareTags(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDPREPARETAGS_OFFSET))(this, a1);
		}

		::System::Void _BindRemove(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDREMOVE_OFFSET))(this, a1);
		}

		::System::Void _BindDrag(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDDRAG_OFFSET))(this, a1);
		}

		::System::Void _BindTutorial(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__BINDTUTORIAL_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
