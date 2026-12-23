#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFDMOPAMCMA.h"
namespace UnityEngine { class AnimationCurve; }

#define APKMABMDGDC_CTOR_OFFSET UNITYSDK_OFFSET(0x17692E50)
#define APKMABMDGDC_GET_NEEDKICKOFFSPEED_OFFSET UNITYSDK_OFFSET(0x17692B20)
#define APKMABMDGDC_GET_QTEBLURDURATION_OFFSET UNITYSDK_OFFSET(0x17692D60)
#define APKMABMDGDC_GET_QTEBLURFEATHER_OFFSET UNITYSDK_OFFSET(0x17692D40)
#define APKMABMDGDC_GET_QTEBLURRADIUS_OFFSET UNITYSDK_OFFSET(0x17692D00)
#define APKMABMDGDC_GET_QTEBLURSTART_OFFSET UNITYSDK_OFFSET(0x17692D20)
#define APKMABMDGDC_GET_QTEENABLED_OFFSET UNITYSDK_OFFSET(0x17692B40)
#define APKMABMDGDC_GET_QTEFOVBLENDINCURVE_OFFSET UNITYSDK_OFFSET(0x17692C80)
#define APKMABMDGDC_GET_QTEFOVBLENDINTIME_OFFSET UNITYSDK_OFFSET(0x17692CA0)
#define APKMABMDGDC_GET_QTEFOVBLENDOUTCURVE_OFFSET UNITYSDK_OFFSET(0x17692CC0)
#define APKMABMDGDC_GET_QTEFOVBLENDOUTTIME_OFFSET UNITYSDK_OFFSET(0x17692CE0)
#define APKMABMDGDC_GET_QTEFOVDELTA_OFFSET UNITYSDK_OFFSET(0x17692C40)
#define APKMABMDGDC_GET_QTEFOVDURATION_OFFSET UNITYSDK_OFFSET(0x17692C60)
#define APKMABMDGDC_GET_QTESPEEDMULTIPLEINCREASE_OFFSET UNITYSDK_OFFSET(0x17692B60)
#define APKMABMDGDC_GET_QTEWINDOWACTIVE_OFFSET UNITYSDK_OFFSET(0x17692C20)
#define APKMABMDGDC_GET_QTEWINDOWLENGTHPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BA0)
#define APKMABMDGDC_GET_QTEWINDOWLOWERPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BE0)
#define APKMABMDGDC_GET_QTEWINDOWRESOLVED_OFFSET UNITYSDK_OFFSET(0x17692C00)
#define APKMABMDGDC_GET_QTEWINDOWSTARTOFFSETPERCENT_OFFSET UNITYSDK_OFFSET(0x17692B80)
#define APKMABMDGDC_GET_QTEWINDOWUPPERPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BC0)
#define APKMABMDGDC_GET_SPEEDMULTIPLE_OFFSET UNITYSDK_OFFSET(0x17692B00)
#define APKMABMDGDC_JMKEMKAGBNL_OFFSET UNITYSDK_OFFSET(0x17692D80)
#define APKMABMDGDC_SET_NEEDKICKOFFSPEED_OFFSET UNITYSDK_OFFSET(0x17692B30)
#define APKMABMDGDC_SET_QTEBLURDURATION_OFFSET UNITYSDK_OFFSET(0x17692D70)
#define APKMABMDGDC_SET_QTEBLURFEATHER_OFFSET UNITYSDK_OFFSET(0x17692D50)
#define APKMABMDGDC_SET_QTEBLURRADIUS_OFFSET UNITYSDK_OFFSET(0x17692D10)
#define APKMABMDGDC_SET_QTEBLURSTART_OFFSET UNITYSDK_OFFSET(0x17692D30)
#define APKMABMDGDC_SET_QTEENABLED_OFFSET UNITYSDK_OFFSET(0x17692B50)
#define APKMABMDGDC_SET_QTEFOVBLENDINCURVE_OFFSET UNITYSDK_OFFSET(0x17692C90)
#define APKMABMDGDC_SET_QTEFOVBLENDINTIME_OFFSET UNITYSDK_OFFSET(0x17692CB0)
#define APKMABMDGDC_SET_QTEFOVBLENDOUTCURVE_OFFSET UNITYSDK_OFFSET(0x17692CD0)
#define APKMABMDGDC_SET_QTEFOVBLENDOUTTIME_OFFSET UNITYSDK_OFFSET(0x17692CF0)
#define APKMABMDGDC_SET_QTEFOVDELTA_OFFSET UNITYSDK_OFFSET(0x17692C50)
#define APKMABMDGDC_SET_QTEFOVDURATION_OFFSET UNITYSDK_OFFSET(0x17692C70)
#define APKMABMDGDC_SET_QTESPEEDMULTIPLEINCREASE_OFFSET UNITYSDK_OFFSET(0x17692B70)
#define APKMABMDGDC_SET_QTEWINDOWACTIVE_OFFSET UNITYSDK_OFFSET(0x17692C30)
#define APKMABMDGDC_SET_QTEWINDOWLENGTHPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BB0)
#define APKMABMDGDC_SET_QTEWINDOWLOWERPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BF0)
#define APKMABMDGDC_SET_QTEWINDOWRESOLVED_OFFSET UNITYSDK_OFFSET(0x17692C10)
#define APKMABMDGDC_SET_QTEWINDOWSTARTOFFSETPERCENT_OFFSET UNITYSDK_OFFSET(0x17692B90)
#define APKMABMDGDC_SET_QTEWINDOWUPPERPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BD0)
#define APKMABMDGDC_SET_SPEEDMULTIPLE_OFFSET UNITYSDK_OFFSET(0x17692B10)

inline static constexpr unsigned int APKMABMDGDC_TypeDefinitionIndex = 79412;

	class APKMABMDGDC : public ::NFDMOPAMCMA
	{
	public:
		::UnityEngine::AnimationCurve* _QTEFOVBlendOutCurve_k__BackingField; // 0x60
		::UnityEngine::AnimationCurve* _QTEFOVBlendInCurve_k__BackingField; // 0x68
		::System::Single _QTEWindowLowerPercent_k__BackingField; // 0x70
		::System::Single _QTEWindowUpperPercent_k__BackingField; // 0x74
		::System::Single _QTEBlurDuration_k__BackingField; // 0x78
		::System::Single _QTEFOVDelta_k__BackingField; // 0x7C
		::System::Single _QTEFOVDuration_k__BackingField; // 0x80
		::System::Boolean _QTEWindowResolved_k__BackingField; // 0x84
		::System::Boolean _NeedKickoffSpeed_k__BackingField; // 0x85
		::System::Boolean _QTEEnabled_k__BackingField; // 0x86
		::System::Boolean _QTEWindowActive_k__BackingField; // 0x87
		::System::Single _QTEWindowLengthPercent_k__BackingField; // 0x88
		::System::Single _QTEBlurRadius_k__BackingField; // 0x8C
		::System::Single _QTEWindowStartOffsetPercent_k__BackingField; // 0x90
		::System::Single _QTEBlurFeather_k__BackingField; // 0x94
		::System::Single _QTEBlurStart_k__BackingField; // 0x98
		::System::Single _SpeedMultiple_k__BackingField; // 0x9C
		::System::Single _QTEFOVBlendOutTime_k__BackingField; // 0xA0
		::System::Single _QTEFOVBlendInTime_k__BackingField; // 0xA4
		::System::Single _QTESpeedMultipleIncrease_k__BackingField; // 0xA8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_CTOR_OFFSET))(this);
		}

		::System::Single get_SpeedMultiple()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_SPEEDMULTIPLE_OFFSET))(this);
		}

		::System::Void set_SpeedMultiple(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_SPEEDMULTIPLE_OFFSET))(this, a1);
		}

		::System::Boolean get_NeedKickoffSpeed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_NEEDKICKOFFSPEED_OFFSET))(this);
		}

		::System::Void set_NeedKickoffSpeed(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_NEEDKICKOFFSPEED_OFFSET))(this, a1);
		}

		::System::Boolean get_QTEEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEENABLED_OFFSET))(this);
		}

		::System::Void set_QTEEnabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEENABLED_OFFSET))(this, a1);
		}

		::System::Single get_QTESpeedMultipleIncrease()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTESPEEDMULTIPLEINCREASE_OFFSET))(this);
		}

		::System::Void set_QTESpeedMultipleIncrease(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTESPEEDMULTIPLEINCREASE_OFFSET))(this, a1);
		}

		::System::Single get_QTEWindowStartOffsetPercent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEWINDOWSTARTOFFSETPERCENT_OFFSET))(this);
		}

		::System::Void set_QTEWindowStartOffsetPercent(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEWINDOWSTARTOFFSETPERCENT_OFFSET))(this, a1);
		}

		::System::Single get_QTEWindowLengthPercent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEWINDOWLENGTHPERCENT_OFFSET))(this);
		}

		::System::Void set_QTEWindowLengthPercent(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEWINDOWLENGTHPERCENT_OFFSET))(this, a1);
		}

		::System::Single get_QTEWindowUpperPercent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEWINDOWUPPERPERCENT_OFFSET))(this);
		}

		::System::Void set_QTEWindowUpperPercent(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEWINDOWUPPERPERCENT_OFFSET))(this, a1);
		}

		::System::Single get_QTEWindowLowerPercent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEWINDOWLOWERPERCENT_OFFSET))(this);
		}

		::System::Void set_QTEWindowLowerPercent(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEWINDOWLOWERPERCENT_OFFSET))(this, a1);
		}

		::System::Boolean get_QTEWindowResolved()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEWINDOWRESOLVED_OFFSET))(this);
		}

		::System::Void set_QTEWindowResolved(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEWINDOWRESOLVED_OFFSET))(this, a1);
		}

		::System::Boolean get_QTEWindowActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEWINDOWACTIVE_OFFSET))(this);
		}

		::System::Void set_QTEWindowActive(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEWINDOWACTIVE_OFFSET))(this, a1);
		}

		::System::Single get_QTEFOVDelta()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEFOVDELTA_OFFSET))(this);
		}

		::System::Void set_QTEFOVDelta(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEFOVDELTA_OFFSET))(this, a1);
		}

		::System::Single get_QTEFOVDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEFOVDURATION_OFFSET))(this);
		}

		::System::Void set_QTEFOVDuration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEFOVDURATION_OFFSET))(this, a1);
		}

		::UnityEngine::AnimationCurve* get_QTEFOVBlendInCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEFOVBLENDINCURVE_OFFSET))(this);
		}

		::System::Void set_QTEFOVBlendInCurve(::UnityEngine::AnimationCurve* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEFOVBLENDINCURVE_OFFSET))(this, a1);
		}

		::System::Single get_QTEFOVBlendInTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEFOVBLENDINTIME_OFFSET))(this);
		}

		::System::Void set_QTEFOVBlendInTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEFOVBLENDINTIME_OFFSET))(this, a1);
		}

		::UnityEngine::AnimationCurve* get_QTEFOVBlendOutCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEFOVBLENDOUTCURVE_OFFSET))(this);
		}

		::System::Void set_QTEFOVBlendOutCurve(::UnityEngine::AnimationCurve* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEFOVBLENDOUTCURVE_OFFSET))(this, a1);
		}

		::System::Single get_QTEFOVBlendOutTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEFOVBLENDOUTTIME_OFFSET))(this);
		}

		::System::Void set_QTEFOVBlendOutTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEFOVBLENDOUTTIME_OFFSET))(this, a1);
		}

		::System::Single get_QTEBlurRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEBLURRADIUS_OFFSET))(this);
		}

		::System::Void set_QTEBlurRadius(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEBLURRADIUS_OFFSET))(this, a1);
		}

		::System::Single get_QTEBlurStart()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEBLURSTART_OFFSET))(this);
		}

		::System::Void set_QTEBlurStart(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEBLURSTART_OFFSET))(this, a1);
		}

		::System::Single get_QTEBlurFeather()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEBLURFEATHER_OFFSET))(this);
		}

		::System::Void set_QTEBlurFeather(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEBLURFEATHER_OFFSET))(this, a1);
		}

		::System::Single get_QTEBlurDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMABMDGDC_GET_QTEBLURDURATION_OFFSET))(this);
		}

		::System::Void set_QTEBlurDuration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_SET_QTEBLURDURATION_OFFSET))(this, a1);
		}

		::System::Void JMKEMKAGBNL(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APKMABMDGDC_JMKEMKAGBNL_OFFSET))(this, a1);
		}

	};
