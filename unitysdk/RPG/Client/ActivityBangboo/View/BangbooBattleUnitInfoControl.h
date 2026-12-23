#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class IJMMIEPNBDL;
class JJLLMEENHJC;
namespace RPG::Client { class ListView; }
namespace RPG::Client { class UIFollowWorldPosition; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleHpBarControl; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B40C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDCOMBINEHINT_OFFSET UNITYSDK_OFFSET(0xD5B3240)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDFOLLOW_OFFSET UNITYSDK_OFFSET(0xD5B26E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDHP_OFFSET UNITYSDK_OFFSET(0xD5B2970)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDINDICATORS_OFFSET UNITYSDK_OFFSET(0xD5B34D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5B2650)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDPOWERLIST_OFFSET UNITYSDK_OFFSET(0xD5B2FB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDSTARLIST_OFFSET UNITYSDK_OFFSET(0xD5B2BF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5B3950)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL___POPULATING_B__22_5_OFFSET UNITYSDK_OFFSET(0xD5B4100)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleUnitInfoControl_TypeDefinitionIndex = 88237;

	class BangbooBattleUnitInfoControl
	{
	public:
		::RPG::Client::UIFollowWorldPosition* _follow; // 0x60
		::RPG::Client::ActivityBangboo::View::BangbooBattleHpBarControl* _hpBar; // 0x68
		::RPG::Client::ListView* _starList; // 0x70
		::RPG::Client::ListView* _powerList; // 0x78
		::RPG::Client::UIStateCtrl* _combineHint; // 0x80
		::RPG::Client::UIStateCtrl* _combineHintReady; // 0x88
		::UnityEngine::Transform* _TargetItem; // 0x90
		::UnityEngine::Transform* _ArrowContainer; // 0x98
		::UnityEngine::Animation* _Animation; // 0xA0
		// static const ::System::String* _StateStarUp; // 0x0
		// static const ::System::String* _StateProduct; // 0x0
		// static const ::System::String* _StateNotReady; // 0x0
		// static const ::System::String* _StateReady; // 0x0
		// static const ::System::String* _FadeInClip; // 0x0
		// static const ::System::String* _FadeOutClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindIndicators(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDINDICATORS_OFFSET))(this, a1);
		}

		::System::Void _BindFollow(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDFOLLOW_OFFSET))(this, a1);
		}

		::System::Void _BindHP(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDHP_OFFSET))(this, a1);
		}

		::System::Void _BindStarList(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDSTARLIST_OFFSET))(this, a1);
		}

		::System::Void _BindPowerList(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDPOWERLIST_OFFSET))(this, a1);
		}

		::System::Void _BindCombineHint(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__BINDCOMBINEHINT_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__22_5(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL___POPULATING_B__22_5_OFFSET))(this, a1);
		}

	};
}
