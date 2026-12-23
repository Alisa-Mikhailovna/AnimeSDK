#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
class PBFBCDFNKBE;
namespace InControl { class TwoAxisInputControl; }
namespace RPG::Client { class MonoInControlMove; }
namespace RPG::Client { class MonoInControlTip; }
namespace RPG::Client { class UIController; }
namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }

#define RPG_CLIENT_MONOINCONTROLMOVE_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC42E70)
#define RPG_CLIENT_MONOINCONTROLMOVE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC44220)
#define RPG_CLIENT_MONOINCONTROLMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC441F0)
#define RPG_CLIENT_MONOINCONTROLMOVE_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC44190)
#define RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xEC42F70)
#define RPG_CLIENT_MONOINCONTROLMOVE_GET_OFFSET UNITYSDK_OFFSET(0xEC42D50)
#define RPG_CLIENT_MONOINCONTROLMOVE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC44060)
#define RPG_CLIENT_MONOINCONTROLMOVE_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC44120)
#define RPG_CLIENT_MONOINCONTROLMOVE_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC43210)
#define RPG_CLIENT_MONOINCONTROLMOVE__APPLYLOCALDELTA_OFFSET UNITYSDK_OFFSET(0xEC43F30)
#define RPG_CLIENT_MONOINCONTROLMOVE__CANPROCESSINPUT_OFFSET UNITYSDK_OFFSET(0xEC43480)
#define RPG_CLIENT_MONOINCONTROLMOVE__CLEAR_OFFSET UNITYSDK_OFFSET(0xEC440D0)
#define RPG_CLIENT_MONOINCONTROLMOVE__GETACTIONNAME_OFFSET UNITYSDK_OFFSET(0xEC431B0)
#define RPG_CLIENT_MONOINCONTROLMOVE__GETACTIONSTICKCONTROL_OFFSET UNITYSDK_OFFSET(0xEC43D00)
#define RPG_CLIENT_MONOINCONTROLMOVE__GETLEGACYSTICKCONTROL_OFFSET UNITYSDK_OFFSET(0xEC43A70)
#define RPG_CLIENT_MONOINCONTROLMOVE__GETUICONTROLLER_OFFSET UNITYSDK_OFFSET(0xEC43920)

namespace RPG::Client
{
	inline static constexpr unsigned int MonoInControlMove_TypeDefinitionIndex = 63890;

	class MonoInControlMove : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean ActionEnabled; // 0x18
		::System::Boolean IsVertical; // 0x19
		::System::Boolean _UseActionInput; // 0x1A
		::System::Byte _padding0[0x5];
		::System::String* _ActionName; // 0x20
		::System::Single MoveStep; // 0x28
		::System::Single MoveStepFactor; // 0x2C
		::UnityEngine::UI::ScrollRect* ScrollRect; // 0x30
		::RPG::Client::MonoInControlTip* MonoInControlTip; // 0x38
		::System::Single _Threshold; // 0x40
		::System::Byte _padding1[0x4];
		::PBFBCDFNKBE* _ControllerGetter; // 0x48
		::RPG::Client::UIController* OverrideController; // 0x50
		static ::Unity::Profiling::ProfilerMarker* StaticGet_InControlMoveUpdateMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)UnitySDK::FromName("RPG.Client", "MonoInControlMove")->GetStaticField(0x15F40);
		}

		// static const ::System::String* LEFT_STICK_ACTION_NAME; // 0x0
		// static const ::System::String* RIGHT_STICK_ACTION_NAME; // 0x0
		// static const ::System::String* LT_RIGHT_STICK_ACTION_NAME; // 0x0
		// static const ::System::String* VERTICAL_ACTION_HINT_NAME; // 0x0
		// static const ::System::String* HORIZONTAL_ACTION_HINT_NAME; // 0x0
		// static const ::System::String* VERTICAL_LEFT_STICK_ACTION_HINT_NAME; // 0x0
		// static const ::System::String* HORIZONTAL_LEFT_STICK_ACTION_HINT_NAME; // 0x0
		// static const ::System::String* VERTICAL_LT_ACTION_HINT_NAME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE_CCTOR_OFFSET))();
		}

		static ::RPG::Client::MonoInControlMove* Get(::UnityEngine::Transform* a1)
		{
			return ((::RPG::Client::MonoInControlMove*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE_GET_OFFSET))(a1);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE_AWAKE_OFFSET))(this);
		}

		::System::String* GetActionHintName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONHINTNAME_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE_UPDATE_OFFSET))(this);
		}

		::InControl::TwoAxisInputControl* _GetLegacyStickControl()
		{
			return ((::InControl::TwoAxisInputControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE__GETLEGACYSTICKCONTROL_OFFSET))(this);
		}

		::InControl::TwoAxisInputControl* _GetActionStickControl()
		{
			return ((::InControl::TwoAxisInputControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE__GETACTIONSTICKCONTROL_OFFSET))(this);
		}

		::System::String* _GetActionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE__GETACTIONNAME_OFFSET))(this);
		}

		::System::Boolean _CanProcessInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE__CANPROCESSINPUT_OFFSET))(this);
		}

		::System::Void _ApplyLocalDelta(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE__APPLYLOCALDELTA_OFFSET))(this, a1, a2);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE_ONDESTROY_OFFSET))(this);
		}

		::System::Void _Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE__CLEAR_OFFSET))(this);
		}

		::System::Void Spawned()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE_SPAWNED_OFFSET))(this);
		}

		::System::Void Despawned()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE_DESPAWNED_OFFSET))(this);
		}

		::RPG::Client::UIController* _GetUIController()
		{
			return ((::RPG::Client::UIController*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOINCONTROLMOVE__GETUICONTROLLER_OFFSET))(this);
		}

	};
}
