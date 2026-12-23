#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class OCNBAONJKNI;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AFE70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDBUTTONS_OFFSET UNITYSDK_OFFSET(0xD5AECF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDFAILURETIPS_OFFSET UNITYSDK_OFFSET(0xD5AE500)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5AD8A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDLISTS_OFFSET UNITYSDK_OFFSET(0xD5AE060)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDROOTSTATE_OFFSET UNITYSDK_OFFSET(0xD5AD920)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDROUND_OFFSET UNITYSDK_OFFSET(0xD5ADBA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5AFA20)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleSettlementControl_TypeDefinitionIndex = 88228;

	class BangbooBattleSettlementControl
	{
	public:
		::RPG::Client::UIStateCtrl* _rootState; // 0x60
		::RPG::Client::LocalizedText* _titleText; // 0x68
		::RPG::Client::LocalizedText* _roundNumText; // 0x70
		::UnityEngine::Transform* _newRecordMark; // 0x78
		::RPG::Client::ListView* _statisticList; // 0x80
		::RPG::Client::ListView* _rewardList; // 0x88
		::RPG::Client::AnimatorButton* _rewardDetailGamepadButton; // 0x90
		::UnityEngine::Transform* _failureTipRoot; // 0x98
		::RPG::Client::LocalizedText* _failureTipPrimaryText; // 0xA0
		::RPG::Client::LocalizedText* _failureTipSecondaryText; // 0xA8
		::RPG::Client::AnimatorButton* _exitButton; // 0xB0
		::RPG::Client::LocalizedText* _exitButtonText; // 0xB8
		::RPG::Client::AnimatorButton* _restartButton; // 0xC0
		::RPG::Client::LocalizedText* _restartButtonText; // 0xC8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindRootState(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDROOTSTATE_OFFSET))(this, a1);
		}

		::System::Void _BindRound(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDROUND_OFFSET))(this, a1);
		}

		::System::Void _BindLists(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDLISTS_OFFSET))(this, a1);
		}

		::System::Void _BindFailureTips(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDFAILURETIPS_OFFSET))(this, a1);
		}

		::System::Void _BindButtons(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__BINDBUTTONS_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
