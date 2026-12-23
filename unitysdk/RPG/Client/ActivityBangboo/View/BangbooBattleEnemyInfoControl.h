#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/R3/Unit.h"
class COHHODPLHDI;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class UIFollowWorldPosition; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleHpBarControl; }
namespace UnityEngine { class Animation; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD58FA60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL__BINDBARS_OFFSET UNITYSDK_OFFSET(0xD58F3D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL__BINDFOLLOW_OFFSET UNITYSDK_OFFSET(0xD58F140)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD58F0E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD58F890)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___POPULATING_B__8_1_OFFSET UNITYSDK_OFFSET(0xD58FAA0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleEnemyInfoControl_TypeDefinitionIndex = 88201;

	class BangbooBattleEnemyInfoControl
	{
	public:
		::RPG::Client::UIFollowWorldPosition* _follow; // 0x60
		::RPG::Client::ActivityBangboo::View::BangbooBattleHpBarControl* _hpBar; // 0x68
		::RPG::Client::ActivityBangboo::View::BangbooBattleHpBarControl* _breakBar; // 0x70
		::UnityEngine::Animation* _Animation; // 0x78
		// static const ::System::String* _ShieldBreakClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindFollow(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL__BINDFOLLOW_OFFSET))(this, a1);
		}

		::System::Void _BindBars(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL__BINDBARS_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__8_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___POPULATING_B__8_1_OFFSET))(this, a1);
		}

	};
}
