#pragma once
#include "unitysdk/unitysdk.h"
class DJDHJDFONCK;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Slider; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD57F6F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL__BINDBARS_OFFSET UNITYSDK_OFFSET(0xD57EF80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL__BINDBOSSIDENTITY_OFFSET UNITYSDK_OFFSET(0xD57E630)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD57E5D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD57F560)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleBossInfoControl_TypeDefinitionIndex = 88182;

	class BangbooBattleBossInfoControl
	{
	public:
		::UnityEngine::Transform* _contents; // 0x60
		::RPG::Client::LocalizedText* _nameText; // 0x68
		::UnityEngine::UI::Image* _headIcon; // 0x70
		::RPG::Client::LocalizedText* _hpText; // 0x78
		::UnityEngine::UI::Slider* _hpBar; // 0x80
		::UnityEngine::UI::Slider* _shieldBar; // 0x88
		::UnityEngine::Animation* _animation; // 0x90
		// static const ::System::String* ShieldBreakClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindBossIdentity(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL__BINDBOSSIDENTITY_OFFSET))(this, a1);
		}

		::System::Void _BindBars(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL__BINDBARS_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
