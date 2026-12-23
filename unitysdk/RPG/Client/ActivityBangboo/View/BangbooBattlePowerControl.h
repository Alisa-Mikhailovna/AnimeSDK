#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class FOFCEJNGGGH;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIProceduralShape; }
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class SmoothMask; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD59F670)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_BGADDANIMATION_OFFSET UNITYSDK_OFFSET(0xD59E200)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_FLYTARGET_OFFSET UNITYSDK_OFFSET(0xD59B2E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_NUMADDANIMATION_OFFSET UNITYSDK_OFFSET(0xD59E250)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD59E830)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD59F190)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL___POPULATING_B__18_4_OFFSET UNITYSDK_OFFSET(0xD59F6B0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattlePowerControl_TypeDefinitionIndex = 88212;

	class BangbooBattlePowerControl
	{
	public:
		::RPG::Client::LocalizedText* _PowerText; // 0x60
		::RPG::Client::LocalizedText* _TopPowerText; // 0x68
		::RPG::Client::LocalizedText* _BotPowerText; // 0x70
		::RPG::Client::UIProceduralShape* _RecoveryFill; // 0x78
		::UnityEngine::UI::SmoothMask* _Mask; // 0x80
		::UnityEngine::Animation* _BgAddAnimation; // 0x88
		::UnityEngine::Animation* _NumAddAnimation; // 0x90
		::RPG::Client::UIStateCtrl* _BuffState; // 0x98
		::UnityEngine::RectTransform* _FlyTarget; // 0xA0
		// static const ::System::String* BgAddClip; // 0x0
		// static const ::System::String* NumAddClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_CTOR_OFFSET))(this);
		}

		::UnityEngine::Transform* get_FlyTarget()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_FLYTARGET_OFFSET))(this);
		}

		::UnityEngine::Animation* get_BgAddAnimation()
		{
			return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_BGADDANIMATION_OFFSET))(this);
		}

		::UnityEngine::Animation* get_NumAddAnimation()
		{
			return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_NUMADDANIMATION_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__18_4(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL___POPULATING_B__18_4_OFFSET))(this, a1);
		}

	};
}
