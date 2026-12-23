#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class HOJOHEKCLDF;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooLevelItemControl; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5DC860)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDCOMMANDS_OFFSET UNITYSDK_OFFSET(0xD5D7DB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDFUNCTIONITEMS_OFFSET UNITYSDK_OFFSET(0xD5D9B80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDIMAGES_OFFSET UNITYSDK_OFFSET(0xD5D98F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5D7D20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDLEVELITEMS_OFFSET UNITYSDK_OFFSET(0xD5DAAD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDREWARDLIST_OFFSET UNITYSDK_OFFSET(0xD5DA5A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDTEXTS_OFFSET UNITYSDK_OFFSET(0xD5D8AA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5DBAD0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLevelPageControl_TypeDefinitionIndex = 88287;

	class BangbooLevelPageControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnClose; // 0x60
		::RPG::Client::AnimatorButton* _BtnInfoDetail; // 0x68
		::RPG::Client::AnimatorButton* _BtnGo; // 0x70
		::RPG::Client::UIStateCtrl* _LevelPanelState; // 0x78
		::RPG::UINavigation::UINavigationArea* _LevelPanel; // 0x80
		::RPG::Client::UIStateCtrl* _LogoState; // 0x88
		::RPG::Client::MonoAnimationTrigger* _FadeInTrigger; // 0x90
		::UnityEngine::Animation* _RootAnimation; // 0x98
		::Il2CppArray<::RPG::Client::ActivityBangboo::View::BangbooLevelItemControl*>* _Level3Items; // 0xA0
		::Il2CppArray<::RPG::Client::ActivityBangboo::View::BangbooLevelItemControl*>* _Level4Items; // 0xA8
		::RPG::Client::AnimatorButton* _BtnLike; // 0xB0
		::UnityEngine::Animator* _LikeAnimator; // 0xB8
		::RPG::Client::LocalizedText* _TextBtnGo; // 0xC0
		::RPG::Client::LocalizedText* _TextLikeCount; // 0xC8
		::RPG::Client::LocalizedText* _TextCommentCount; // 0xD0
		::RPG::Client::LocalizedText* _TextHoleName; // 0xD8
		::RPG::Client::LocalizedText* _TextLevelTitle; // 0xE0
		::RPG::Client::LocalizedText* _TextInfoDescription; // 0xE8
		::UnityEngine::UI::Image* _ImgInfoPhoto; // 0xF0
		::RPG::Client::ListView* _RewardList; // 0xF8
		::RPG::Client::AnimatorButton* _RewardDetailGamepadButton; // 0x100
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void _BindCommands(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDCOMMANDS_OFFSET))(this, a1);
		}

		::System::Void _BindTexts(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDTEXTS_OFFSET))(this, a1);
		}

		::System::Void _BindImages(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDIMAGES_OFFSET))(this, a1);
		}

		::System::Void _BindFunctionItems(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDFUNCTIONITEMS_OFFSET))(this, a1);
		}

		::System::Void _BindRewardList(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDREWARDLIST_OFFSET))(this, a1);
		}

		::System::Void _BindLevelItems(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL__BINDLEVELITEMS_OFFSET))(this, a1);
		}

	};
}
