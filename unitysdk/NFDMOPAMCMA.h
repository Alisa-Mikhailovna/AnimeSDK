#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define NFDMOPAMCMA_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF9300)
#define NFDMOPAMCMA_GET_CENTERLERPCURVE_OFFSET UNITYSDK_OFFSET(0xCBF9200)
#define NFDMOPAMCMA_GET_CENTERLERPDURATION_OFFSET UNITYSDK_OFFSET(0xCBF91E0)
#define NFDMOPAMCMA_GET_CHARGEINTERRUPTMINENERGYPERCENT_OFFSET UNITYSDK_OFFSET(0xCBF9180)
#define NFDMOPAMCMA_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xCBF91C0)
#define NFDMOPAMCMA_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xCBF91A0)
#define NFDMOPAMCMA_GET_ENERGYDECREASESPEED_OFFSET UNITYSDK_OFFSET(0xCBF9160)
#define NFDMOPAMCMA_GET_ENHANCEQTEMODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xCBF92A0)
#define NFDMOPAMCMA_GET_HASSENTCHARGEINTERRUPTNOTIFY_OFFSET UNITYSDK_OFFSET(0xCBF92E0)
#define NFDMOPAMCMA_GET_SPEEDLERPCURVE_OFFSET UNITYSDK_OFFSET(0xCBF9260)
#define NFDMOPAMCMA_GET_SPEEDLERPDURATION_OFFSET UNITYSDK_OFFSET(0xCBF9240)
#define NFDMOPAMCMA_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xCBF9140)
#define NFDMOPAMCMA_GET_STARTOFFSET_OFFSET UNITYSDK_OFFSET(0xCBF9220)
#define NFDMOPAMCMA_GET_TARGETBASEMAXSPEED_OFFSET UNITYSDK_OFFSET(0xCBF9280)
#define NFDMOPAMCMA_GET_TASKUNLOCK_OFFSET UNITYSDK_OFFSET(0xCBF92C0)
#define NFDMOPAMCMA_SET_CENTERLERPCURVE_OFFSET UNITYSDK_OFFSET(0xCBF9210)
#define NFDMOPAMCMA_SET_CENTERLERPDURATION_OFFSET UNITYSDK_OFFSET(0xCBF91F0)
#define NFDMOPAMCMA_SET_CHARGEINTERRUPTMINENERGYPERCENT_OFFSET UNITYSDK_OFFSET(0xCBF9190)
#define NFDMOPAMCMA_SET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xCBF91D0)
#define NFDMOPAMCMA_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xCBF91B0)
#define NFDMOPAMCMA_SET_ENERGYDECREASESPEED_OFFSET UNITYSDK_OFFSET(0xCBF9170)
#define NFDMOPAMCMA_SET_ENHANCEQTEMODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xCBF92B0)
#define NFDMOPAMCMA_SET_HASSENTCHARGEINTERRUPTNOTIFY_OFFSET UNITYSDK_OFFSET(0xCBF92F0)
#define NFDMOPAMCMA_SET_SPEEDLERPCURVE_OFFSET UNITYSDK_OFFSET(0xCBF9270)
#define NFDMOPAMCMA_SET_SPEEDLERPDURATION_OFFSET UNITYSDK_OFFSET(0xCBF9250)
#define NFDMOPAMCMA_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xCBF9150)
#define NFDMOPAMCMA_SET_STARTOFFSET_OFFSET UNITYSDK_OFFSET(0xCBF9230)
#define NFDMOPAMCMA_SET_TARGETBASEMAXSPEED_OFFSET UNITYSDK_OFFSET(0xCBF9290)
#define NFDMOPAMCMA_SET_TASKUNLOCK_OFFSET UNITYSDK_OFFSET(0xCBF92D0)

inline static constexpr unsigned int NFDMOPAMCMA_TypeDefinitionIndex = 79411;

	class NFDMOPAMCMA
	{
	public:
		::UnityEngine::AnimationCurve* _CenterLerpCurve_k__BackingField; // 0x18
		::System::String* _EnhanceQTEModifierName_k__BackingField; // 0x20
		::UnityEngine::AnimationCurve* _SpeedLerpCurve_k__BackingField; // 0x28
		::System::String* _TaskUnlock_k__BackingField; // 0x30
		::System::Single _StartOffset_k__BackingField; // 0x38
		::System::Single _SpeedLerpDuration_k__BackingField; // 0x3C
		::System::Single _EnergyDecreaseSpeed_k__BackingField; // 0x40
		::System::Boolean _HasSentChargeInterruptNotify_k__BackingField; // 0x44
		::System::Byte _padding0[0x3];
		::System::Single _CenterLerpDuration_k__BackingField; // 0x48
		::System::Single _Speed_k__BackingField; // 0x4C
		::System::Single _Duration_k__BackingField; // 0x50
		::System::Single _CurrentTime_k__BackingField; // 0x54
		::System::Single _TargetBaseMaxSpeed_k__BackingField; // 0x58
		::System::Single _ChargeInterruptMinEnergyPercent_k__BackingField; // 0x5C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_CTOR_OFFSET))(this);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_SPEED_OFFSET))(this);
		}

		::System::Void set_Speed(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_SPEED_OFFSET))(this, a1);
		}

		::System::Single get_EnergyDecreaseSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_ENERGYDECREASESPEED_OFFSET))(this);
		}

		::System::Void set_EnergyDecreaseSpeed(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_ENERGYDECREASESPEED_OFFSET))(this, a1);
		}

		::System::Single get_ChargeInterruptMinEnergyPercent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_CHARGEINTERRUPTMINENERGYPERCENT_OFFSET))(this);
		}

		::System::Void set_ChargeInterruptMinEnergyPercent(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_CHARGEINTERRUPTMINENERGYPERCENT_OFFSET))(this, a1);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_DURATION_OFFSET))(this);
		}

		::System::Void set_Duration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_DURATION_OFFSET))(this, a1);
		}

		::System::Single get_CurrentTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_CURRENTTIME_OFFSET))(this);
		}

		::System::Void set_CurrentTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_CURRENTTIME_OFFSET))(this, a1);
		}

		::System::Single get_CenterLerpDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_CENTERLERPDURATION_OFFSET))(this);
		}

		::System::Void set_CenterLerpDuration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_CENTERLERPDURATION_OFFSET))(this, a1);
		}

		::UnityEngine::AnimationCurve* get_CenterLerpCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_CENTERLERPCURVE_OFFSET))(this);
		}

		::System::Void set_CenterLerpCurve(::UnityEngine::AnimationCurve* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_CENTERLERPCURVE_OFFSET))(this, a1);
		}

		::System::Single get_StartOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_STARTOFFSET_OFFSET))(this);
		}

		::System::Void set_StartOffset(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_STARTOFFSET_OFFSET))(this, a1);
		}

		::System::Single get_SpeedLerpDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_SPEEDLERPDURATION_OFFSET))(this);
		}

		::System::Void set_SpeedLerpDuration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_SPEEDLERPDURATION_OFFSET))(this, a1);
		}

		::UnityEngine::AnimationCurve* get_SpeedLerpCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_SPEEDLERPCURVE_OFFSET))(this);
		}

		::System::Void set_SpeedLerpCurve(::UnityEngine::AnimationCurve* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_SPEEDLERPCURVE_OFFSET))(this, a1);
		}

		::System::Single get_TargetBaseMaxSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_TARGETBASEMAXSPEED_OFFSET))(this);
		}

		::System::Void set_TargetBaseMaxSpeed(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_TARGETBASEMAXSPEED_OFFSET))(this, a1);
		}

		::System::String* get_EnhanceQTEModifierName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_ENHANCEQTEMODIFIERNAME_OFFSET))(this);
		}

		::System::Void set_EnhanceQTEModifierName(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_ENHANCEQTEMODIFIERNAME_OFFSET))(this, a1);
		}

		::System::String* get_TaskUnlock()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_TASKUNLOCK_OFFSET))(this);
		}

		::System::Void set_TaskUnlock(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_TASKUNLOCK_OFFSET))(this, a1);
		}

		::System::Boolean get_HasSentChargeInterruptNotify()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_GET_HASSENTCHARGEINTERRUPTNOTIFY_OFFSET))(this);
		}

		::System::Void set_HasSentChargeInterruptNotify(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NFDMOPAMCMA_SET_HASSENTCHARGEINTERRUPTNOTIFY_OFFSET))(this, a1);
		}

	};
