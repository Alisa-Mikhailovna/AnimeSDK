#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/BangbooTalkTransition.h"
class FOMFNEIKBAO;
class HIKAAGHELPH;
class JJLLMEENHJC;
class PGINJLBOOLM;
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleTalkControl; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C5A10)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5C5100)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5C55C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL___POPULATING_B__11_2_OFFSET UNITYSDK_OFFSET(0xD5C5A50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL___POPULATING_B__11_3_OFFSET UNITYSDK_OFFSET(0xD5C5C80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL___POPULATING_B__11_4_OFFSET UNITYSDK_OFFSET(0xD5C5EE0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooComTalkToastDialogControl_TypeDefinitionIndex = 88263;

	class BangbooComTalkToastDialogControl
	{
	public:
		::RPG::Client::ActivityBangboo::View::BangbooBattleTalkControl* _Talk; // 0x60
		::UnityEngine::Transform* _BgRoot; // 0x68
		::UnityEngine::Animation* _talkAnimation; // 0x70
		::RPG::Client::MonoAnimationTrigger* _talkAnimationTrigger; // 0x78
		// static const ::System::String* FadeInClip; // 0x0
		// static const ::System::String* ContinueClip; // 0x0
		// static const ::System::String* SwitchClip; // 0x0
		// static const ::System::String* FakeSwitchClip; // 0x0
		// static const ::System::String* LoopClip; // 0x0
		// static const ::System::String* FadeOutClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::FOMFNEIKBAO* __Populating_b__11_2(::FOMFNEIKBAO* a1)
		{
			return ((::FOMFNEIKBAO*(*)(::PVOID, ::FOMFNEIKBAO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL___POPULATING_B__11_2_OFFSET))(this, a1);
		}

		::FOMFNEIKBAO* __Populating_b__11_3(::FOMFNEIKBAO* a1)
		{
			return ((::FOMFNEIKBAO*(*)(::PVOID, ::FOMFNEIKBAO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL___POPULATING_B__11_3_OFFSET))(this, a1);
		}

		::FOMFNEIKBAO* __Populating_b__11_4(::FOMFNEIKBAO* a1)
		{
			return ((::FOMFNEIKBAO*(*)(::PVOID, ::FOMFNEIKBAO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL___POPULATING_B__11_4_OFFSET))(this, a1);
		}

	};
}
