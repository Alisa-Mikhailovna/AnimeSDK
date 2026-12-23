#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class LJDNGPKIFFA;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD588CF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDAVATAR_OFFSET UNITYSDK_OFFSET(0xD587BB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDCLICK_OFFSET UNITYSDK_OFFSET(0xD587500)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD587480)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDNAME_OFFSET UNITYSDK_OFFSET(0xD587920)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDSKILL_OFFSET UNITYSDK_OFFSET(0xD587E30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDSTARLIST_OFFSET UNITYSDK_OFFSET(0xD5886B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD588A70)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleDetailCardControl_TypeDefinitionIndex = 88192;

	class BangbooBattleDetailCardControl
	{
	public:
		::RPG::Client::AnimatorButton* _cardButton; // 0x60
		::RPG::Client::LocalizedText* _nameText; // 0x68
		::UnityEngine::UI::Image* _imgAvatar; // 0x70
		::UnityEngine::Transform* _skillRoot; // 0x78
		::UnityEngine::UI::Image* _skillIcon; // 0x80
		::RPG::Client::LocalizedText* _skillDescText; // 0x88
		::RPG::Client::UIStateCtrl* _starState; // 0x90
		::RPG::Client::ListView* _starList; // 0x98
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindClick(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDCLICK_OFFSET))(this, a1);
		}

		::System::Void _BindName(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDNAME_OFFSET))(this, a1);
		}

		::System::Void _BindAvatar(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDAVATAR_OFFSET))(this, a1);
		}

		::System::Void _BindSkill(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDSKILL_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void _BindStarList(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL__BINDSTARLIST_OFFSET))(this, a1);
		}

	};
}
