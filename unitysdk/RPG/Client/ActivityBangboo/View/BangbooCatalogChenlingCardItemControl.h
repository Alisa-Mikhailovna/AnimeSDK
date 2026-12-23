#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class MPBLKCFEHNL;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BAF80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL__BINDCONTENT_OFFSET UNITYSDK_OFFSET(0xD5B9D70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5B9D00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL__BINDINTERACTION_OFFSET UNITYSDK_OFFSET(0xD5BA4C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL__BINDSTATE_OFFSET UNITYSDK_OFFSET(0xD5BA230)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5BAD00)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogChenlingCardItemControl_TypeDefinitionIndex = 88245;

	class BangbooCatalogChenlingCardItemControl
	{
	public:
		::RPG::Client::AnimatorButton* _cardButton; // 0x60
		::RPG::UINavigation::UINavigationButton* _CardNavigation; // 0x68
		::UnityEngine::UI::Image* _avatarImage; // 0x70
		::RPG::Client::LocalizedText* _nameText; // 0x78
		::UnityEngine::Transform* _RedDotRoot; // 0x80
		::RPG::Client::UIStateCtrl* _lockState; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindContent(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL__BINDCONTENT_OFFSET))(this, a1);
		}

		::System::Void _BindState(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL__BINDSTATE_OFFSET))(this, a1);
		}

		::System::Void _BindInteraction(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL__BINDINTERACTION_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
