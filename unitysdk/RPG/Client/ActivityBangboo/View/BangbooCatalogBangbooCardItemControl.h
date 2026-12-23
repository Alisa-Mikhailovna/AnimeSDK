#pragma once
#include "unitysdk/unitysdk.h"
class FHJGDADEMMC;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class SmoothMask; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B8680)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__BINDAVATARS_OFFSET UNITYSDK_OFFSET(0xD5B74C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__BINDCONTENT_OFFSET UNITYSDK_OFFSET(0xD5B6B60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5B63F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__BINDINTERACTION_OFFSET UNITYSDK_OFFSET(0xD5B7BC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__BINDSTATES_OFFSET UNITYSDK_OFFSET(0xD5B6460)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5B8400)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogBangbooCardItemControl_TypeDefinitionIndex = 88243;

	class BangbooCatalogBangbooCardItemControl
	{
	public:
		::RPG::Client::AnimatorButton* _CardButton; // 0x60
		::RPG::UINavigation::UINavigationButton* _CardNavigation; // 0x68
		::UnityEngine::UI::Image* _AvatarImage; // 0x70
		::UnityEngine::UI::Image* _ExtraAvatarImage; // 0x78
		::UnityEngine::UI::Image* _SkillIconImage; // 0x80
		::UnityEngine::UI::SmoothMask* _SpriteMaskSprite; // 0x88
		::RPG::Client::LocalizedText* _NameText; // 0x90
		::RPG::Client::LocalizedText* _PowerCostText; // 0x98
		::UnityEngine::Transform* _RedDotRoot; // 0xA0
		::UnityEngine::RectTransform* _PowerCostPanel; // 0xA8
		::UnityEngine::RectTransform* _TagPanel; // 0xB0
		::RPG::Client::UIStateCtrl* _LockState; // 0xB8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindContent(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__BINDCONTENT_OFFSET))(this, a1);
		}

		::System::Void _BindAvatars(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__BINDAVATARS_OFFSET))(this, a1);
		}

		::System::Void _BindStates(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__BINDSTATES_OFFSET))(this, a1);
		}

		::System::Void _BindInteraction(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__BINDINTERACTION_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
