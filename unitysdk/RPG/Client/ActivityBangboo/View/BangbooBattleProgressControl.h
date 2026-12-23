#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooWavePhase.h"
#include "unitysdk/System/ValueTuple_2.h"
class FOMFNEIKBAO;
class HIKAAGHELPH;
class JEGAOBBMJAA;
class JJLLMEENHJC;
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleBossInfoControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleWaveItemControl; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Slider; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AC340)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5AB150)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL__BINDNORMALPHASE_OFFSET UNITYSDK_OFFSET(0xD5AB440)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL__BINDPHASE_OFFSET UNITYSDK_OFFSET(0xD5AB1B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5ABDA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL__TOSTATE_OFFSET UNITYSDK_OFFSET(0xD5AC2B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL___POPULATING_B__15_3_OFFSET UNITYSDK_OFFSET(0xD5AC380)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL___POPULATING_B__15_4_OFFSET UNITYSDK_OFFSET(0xD5AC5C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL___POPULATING_B__15_5_OFFSET UNITYSDK_OFFSET(0xD5AC820)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleProgressControl_TypeDefinitionIndex = 88224;

	class BangbooBattleProgressControl
	{
	public:
		::RPG::Client::UIStateCtrl* _uiState; // 0x60
		::UnityEngine::UI::Slider* _waveProgressBar; // 0x68
		::RPG::Client::ActivityBangboo::View::BangbooBattleWaveItemControl* _wave1; // 0x70
		::RPG::Client::ActivityBangboo::View::BangbooBattleWaveItemControl* _wave2; // 0x78
		::RPG::Client::ActivityBangboo::View::BangbooBattleWaveItemControl* _wave3; // 0x80
		::RPG::Client::ActivityBangboo::View::BangbooBattleBossInfoControl* _bossInfo; // 0x88
		::UnityEngine::Animation* _bossAnimation; // 0x90
		// static const ::System::String* BossPhaseState; // 0x0
		// static const ::System::String* NormalPhaseState; // 0x0
		// static const ::System::String* HiddenPhaseState; // 0x0
		// static const ::System::String* BossFadeInClip; // 0x0
		// static const ::System::String* BossFadeOutClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindPhase(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL__BINDPHASE_OFFSET))(this, a1);
		}

		::System::Void _BindNormalPhase(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL__BINDNORMALPHASE_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL__POPULATING_OFFSET))(this, a1);
		}

		static ::System::String* _ToState(::RPG::Client::ActivityBangboo::BangbooWavePhase a1)
		{
			return ((::System::String*(*)(::RPG::Client::ActivityBangboo::BangbooWavePhase))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL__TOSTATE_OFFSET))(a1);
		}

		::FOMFNEIKBAO* __Populating_b__15_3(::FOMFNEIKBAO* a1)
		{
			return ((::FOMFNEIKBAO*(*)(::PVOID, ::FOMFNEIKBAO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL___POPULATING_B__15_3_OFFSET))(this, a1);
		}

		::FOMFNEIKBAO* __Populating_b__15_4(::FOMFNEIKBAO* a1)
		{
			return ((::FOMFNEIKBAO*(*)(::PVOID, ::FOMFNEIKBAO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL___POPULATING_B__15_4_OFFSET))(this, a1);
		}

		::FOMFNEIKBAO* __Populating_b__15_5(::FOMFNEIKBAO* a1)
		{
			return ((::FOMFNEIKBAO*(*)(::PVOID, ::FOMFNEIKBAO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL___POPULATING_B__15_5_OFFSET))(this, a1);
		}

	};
}
