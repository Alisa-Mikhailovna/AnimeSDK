#pragma once
#include "unitysdk/unitysdk.h"
class DPKNKNCBDIK;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class TabView; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleDetailCardControl; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C2A00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__BINDCOMBINATION_OFFSET UNITYSDK_OFFSET(0xD5C1FF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__BINDCONTENTS_OFFSET UNITYSDK_OFFSET(0xD5C0AC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5C00F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__BINDSTATE_OFFSET UNITYSDK_OFFSET(0xD5C0160)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__GETKEYMAPROOT_OFFSET UNITYSDK_OFFSET(0xD5C26F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5C2780)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogRightPanelComListControl_TypeDefinitionIndex = 88257;

	class BangbooCatalogRightPanelComListControl
	{
	public:
		::RPG::Client::UIStateCtrl* _RootState; // 0x60
		::UnityEngine::RectTransform* _CombPanel; // 0x68
		::RPG::Client::LocalizedText* _DescriptionText; // 0x70
		::RPG::Client::ListView* _AttributeList; // 0x78
		::UnityEngine::RectTransform* _CoopPanel; // 0x80
		::RPG::Client::ListView* _CooperationNotesList; // 0x88
		::UnityEngine::RectTransform* _MessagePanel; // 0x90
		::UnityEngine::RectTransform* _StoryFinishTalkLockedPanel; // 0x98
		::RPG::Client::ListView* _StoryFinishNotesList; // 0xA0
		::RPG::Client::TabView* _StarTabView; // 0xA8
		::RPG::Client::AnimatorButton* _PreviousStarButton; // 0xB0
		::RPG::Client::AnimatorButton* _NextStarButton; // 0xB8
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _CombinationInputLeft; // 0xC0
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _CombinationInputRight; // 0xC8
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _CombinationResult; // 0xD0
		// static const ::System::String* _BangbooInfoState; // 0x0
		// static const ::System::String* _ChenlingInfoState; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindState(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__BINDSTATE_OFFSET))(this, a1);
		}

		::System::Void _BindContents(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__BINDCONTENTS_OFFSET))(this, a1);
		}

		static ::UnityEngine::Transform* _GetKeyMapRoot(::RPG::Client::AnimatorButton* a1)
		{
			return ((::UnityEngine::Transform*(*)(::RPG::Client::AnimatorButton*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__GETKEYMAPROOT_OFFSET))(a1);
		}

		::System::Void _BindCombination(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__BINDCOMBINATION_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
