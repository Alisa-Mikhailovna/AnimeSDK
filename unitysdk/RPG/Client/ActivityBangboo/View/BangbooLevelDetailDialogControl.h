#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class MAKAPNDJOBG;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattlePrepareLevelRuleItemControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooComListPanelControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooLevelEnemyInfoControl; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D3CD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL__BINDBACKBUTTON_OFFSET UNITYSDK_OFFSET(0xD5D39E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL__BINDENEMYSECTIONS_OFFSET UNITYSDK_OFFSET(0xD5D2DE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5D2670)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL__BINDRULES_OFFSET UNITYSDK_OFFSET(0xD5D26E0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLevelDetailDialogControl_TypeDefinitionIndex = 88279;

	class BangbooLevelDetailDialogControl
	{
	public:
		::UnityEngine::Transform* _ruleRoot; // 0x60
		::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareLevelRuleItemControl* _debuffRuleItem; // 0x68
		::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareLevelRuleItemControl* _buffRuleItem; // 0x70
		::UnityEngine::Transform* _enemyRoot; // 0x78
		::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl* _normalEnemyList; // 0x80
		::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl* _eliteEnemyList; // 0x88
		::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl* _bossEnemyList; // 0x90
		::RPG::Client::ActivityBangboo::View::BangbooLevelEnemyInfoControl* _enemyInfoControl; // 0x98
		::RPG::Client::AnimatorButton* _backButton; // 0xA0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindRules(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL__BINDRULES_OFFSET))(this, a1);
		}

		::System::Void _BindEnemySections(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL__BINDENEMYSECTIONS_OFFSET))(this, a1);
		}

		::System::Void _BindBackButton(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL__BINDBACKBUTTON_OFFSET))(this, a1);
		}

	};
}
