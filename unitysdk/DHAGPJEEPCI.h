#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
class APJMOAPNIJB;
namespace RPG::Client::LittleGame::RoadRash { class RoadRashAbilityValueModifer; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define DHAGPJEEPCI_CTOR_OFFSET UNITYSDK_OFFSET(0x1037DBA0)
#define DHAGPJEEPCI_GET_BOUNDARYIMPACTELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x1037DA60)
#define DHAGPJEEPCI_GET_BOUNDARYIMPACTINWARDSIGN_OFFSET UNITYSDK_OFFSET(0x1037DA80)
#define DHAGPJEEPCI_GET_CACHEDNORMALSPEED_OFFSET UNITYSDK_OFFSET(0x1037DAA0)
#define DHAGPJEEPCI_GET_CURRENTPARAMS_OFFSET UNITYSDK_OFFSET(0x1037D9A0)
#define DHAGPJEEPCI_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x1037D980)
#define DHAGPJEEPCI_GET_EXITELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x1037DB20)
#define DHAGPJEEPCI_GET_EXITSTARTDIRECTION_OFFSET UNITYSDK_OFFSET(0x1037DB60)
#define DHAGPJEEPCI_GET_EXITSTARTSPEED_OFFSET UNITYSDK_OFFSET(0x1037DB40)
#define DHAGPJEEPCI_GET_HASTRIGGEREDIMPACTWINDOW_OFFSET UNITYSDK_OFFSET(0x1037D830)
#define DHAGPJEEPCI_GET_HOMINGACCUMULATEDANGLE_OFFSET UNITYSDK_OFFSET(0x1037DAC0)
#define DHAGPJEEPCI_GET_IMPACTBLURDURATION_OFFSET UNITYSDK_OFFSET(0x1037D7B0)
#define DHAGPJEEPCI_GET_IMPACTBLURFEATHER_OFFSET UNITYSDK_OFFSET(0x1037D790)
#define DHAGPJEEPCI_GET_IMPACTBLURRADIUS_OFFSET UNITYSDK_OFFSET(0x1037D750)
#define DHAGPJEEPCI_GET_IMPACTBLURSTART_OFFSET UNITYSDK_OFFSET(0x1037D770)
#define DHAGPJEEPCI_GET_IMPACTFOVBLENDINCURVE_OFFSET UNITYSDK_OFFSET(0x1037D6D0)
#define DHAGPJEEPCI_GET_IMPACTFOVBLENDINTIME_OFFSET UNITYSDK_OFFSET(0x1037D6F0)
#define DHAGPJEEPCI_GET_IMPACTFOVBLENDOUTCURVE_OFFSET UNITYSDK_OFFSET(0x1037D710)
#define DHAGPJEEPCI_GET_IMPACTFOVBLENDOUTTIME_OFFSET UNITYSDK_OFFSET(0x1037D730)
#define DHAGPJEEPCI_GET_IMPACTFOVDELTA_OFFSET UNITYSDK_OFFSET(0x1037D690)
#define DHAGPJEEPCI_GET_IMPACTFOVDURATION_OFFSET UNITYSDK_OFFSET(0x1037D6B0)
#define DHAGPJEEPCI_GET_IMPACTMODIFIERTOGGLENAME_OFFSET UNITYSDK_OFFSET(0x1037D650)
#define DHAGPJEEPCI_GET_IMPACTTRIGGERMODIFIERNAME_OFFSET UNITYSDK_OFFSET(0x1037D7D0)
#define DHAGPJEEPCI_GET_ISEXITSTARTCACHED_OFFSET UNITYSDK_OFFSET(0x1037DB00)
#define DHAGPJEEPCI_GET_ISHITTARGET_OFFSET UNITYSDK_OFFSET(0x1037DAE0)
#define DHAGPJEEPCI_GET_ISIMPACTBOUNDARY_OFFSET UNITYSDK_OFFSET(0x1037DA40)
#define DHAGPJEEPCI_GET_ISTRIGGEREDBYIMPACTWINDOW_OFFSET UNITYSDK_OFFSET(0x1037D810)
#define DHAGPJEEPCI_GET_LV2TOGGLENAME_OFFSET UNITYSDK_OFFSET(0x1037D850)
#define DHAGPJEEPCI_GET_LV3TOGGLENAME_OFFSET UNITYSDK_OFFSET(0x1037D870)
#define DHAGPJEEPCI_GET_LV3VISUALTOGGLENAME_OFFSET UNITYSDK_OFFSET(0x1037D890)
#define DHAGPJEEPCI_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0x1037D630)
#define DHAGPJEEPCI_GET_REQUIREDCASTTIME_OFFSET UNITYSDK_OFFSET(0x1037D610)
#define DHAGPJEEPCI_GET_SELFIMPACTSPEEDMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1037D670)
#define DHAGPJEEPCI_GET_SLAMDIRECTION_OFFSET UNITYSDK_OFFSET(0x1037D9E0)
#define DHAGPJEEPCI_GET_TARGETENTITYID_OFFSET UNITYSDK_OFFSET(0x1037D9C0)
#define DHAGPJEEPCI_GET_TARGETSPEEDCLAMPVALUE_OFFSET UNITYSDK_OFFSET(0x1037D8F0)
#define DHAGPJEEPCI_GET_TARGETYAWOFFSET_OFFSET UNITYSDK_OFFSET(0x1037DA20)
#define DHAGPJEEPCI_GET_TASKUNLOCK_OFFSET UNITYSDK_OFFSET(0x1037D7F0)
#define DHAGPJEEPCI_GET_USEENHANCEIMPACTSPEEDMODIFIER_OFFSET UNITYSDK_OFFSET(0x1037D960)
#define DHAGPJEEPCI_GET_USEENHANCEIMPACT_OFFSET UNITYSDK_OFFSET(0x1037D8D0)
#define DHAGPJEEPCI_GET_USELV3VISUAL_OFFSET UNITYSDK_OFFSET(0x1037D8B0)
#define DHAGPJEEPCI_NEGKJEJMKGD_OFFSET UNITYSDK_OFFSET(0x1037D910)
#define DHAGPJEEPCI_SET_BOUNDARYIMPACTELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x1037DA70)
#define DHAGPJEEPCI_SET_BOUNDARYIMPACTINWARDSIGN_OFFSET UNITYSDK_OFFSET(0x1037DA90)
#define DHAGPJEEPCI_SET_CACHEDNORMALSPEED_OFFSET UNITYSDK_OFFSET(0x1037DAB0)
#define DHAGPJEEPCI_SET_CURRENTPARAMS_OFFSET UNITYSDK_OFFSET(0x1037D9B0)
#define DHAGPJEEPCI_SET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x1037D990)
#define DHAGPJEEPCI_SET_EXITELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x1037DB30)
#define DHAGPJEEPCI_SET_EXITSTARTDIRECTION_OFFSET UNITYSDK_OFFSET(0x1037DB80)
#define DHAGPJEEPCI_SET_EXITSTARTSPEED_OFFSET UNITYSDK_OFFSET(0x1037DB50)
#define DHAGPJEEPCI_SET_HASTRIGGEREDIMPACTWINDOW_OFFSET UNITYSDK_OFFSET(0x1037D840)
#define DHAGPJEEPCI_SET_HOMINGACCUMULATEDANGLE_OFFSET UNITYSDK_OFFSET(0x1037DAD0)
#define DHAGPJEEPCI_SET_IMPACTBLURDURATION_OFFSET UNITYSDK_OFFSET(0x1037D7C0)
#define DHAGPJEEPCI_SET_IMPACTBLURFEATHER_OFFSET UNITYSDK_OFFSET(0x1037D7A0)
#define DHAGPJEEPCI_SET_IMPACTBLURRADIUS_OFFSET UNITYSDK_OFFSET(0x1037D760)
#define DHAGPJEEPCI_SET_IMPACTBLURSTART_OFFSET UNITYSDK_OFFSET(0x1037D780)
#define DHAGPJEEPCI_SET_IMPACTFOVBLENDINCURVE_OFFSET UNITYSDK_OFFSET(0x1037D6E0)
#define DHAGPJEEPCI_SET_IMPACTFOVBLENDINTIME_OFFSET UNITYSDK_OFFSET(0x1037D700)
#define DHAGPJEEPCI_SET_IMPACTFOVBLENDOUTCURVE_OFFSET UNITYSDK_OFFSET(0x1037D720)
#define DHAGPJEEPCI_SET_IMPACTFOVBLENDOUTTIME_OFFSET UNITYSDK_OFFSET(0x1037D740)
#define DHAGPJEEPCI_SET_IMPACTFOVDELTA_OFFSET UNITYSDK_OFFSET(0x1037D6A0)
#define DHAGPJEEPCI_SET_IMPACTFOVDURATION_OFFSET UNITYSDK_OFFSET(0x1037D6C0)
#define DHAGPJEEPCI_SET_IMPACTMODIFIERTOGGLENAME_OFFSET UNITYSDK_OFFSET(0x1037D660)
#define DHAGPJEEPCI_SET_IMPACTTRIGGERMODIFIERNAME_OFFSET UNITYSDK_OFFSET(0x1037D7E0)
#define DHAGPJEEPCI_SET_ISEXITSTARTCACHED_OFFSET UNITYSDK_OFFSET(0x1037DB10)
#define DHAGPJEEPCI_SET_ISHITTARGET_OFFSET UNITYSDK_OFFSET(0x1037DAF0)
#define DHAGPJEEPCI_SET_ISIMPACTBOUNDARY_OFFSET UNITYSDK_OFFSET(0x1037DA50)
#define DHAGPJEEPCI_SET_ISTRIGGEREDBYIMPACTWINDOW_OFFSET UNITYSDK_OFFSET(0x1037D820)
#define DHAGPJEEPCI_SET_LV2TOGGLENAME_OFFSET UNITYSDK_OFFSET(0x1037D860)
#define DHAGPJEEPCI_SET_LV3TOGGLENAME_OFFSET UNITYSDK_OFFSET(0x1037D880)
#define DHAGPJEEPCI_SET_LV3VISUALTOGGLENAME_OFFSET UNITYSDK_OFFSET(0x1037D8A0)
#define DHAGPJEEPCI_SET_PARAMS_OFFSET UNITYSDK_OFFSET(0x1037D640)
#define DHAGPJEEPCI_SET_REQUIREDCASTTIME_OFFSET UNITYSDK_OFFSET(0x1037D620)
#define DHAGPJEEPCI_SET_SELFIMPACTSPEEDMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1037D680)
#define DHAGPJEEPCI_SET_SLAMDIRECTION_OFFSET UNITYSDK_OFFSET(0x1037DA00)
#define DHAGPJEEPCI_SET_TARGETENTITYID_OFFSET UNITYSDK_OFFSET(0x1037D9D0)
#define DHAGPJEEPCI_SET_TARGETSPEEDCLAMPVALUE_OFFSET UNITYSDK_OFFSET(0x1037D900)
#define DHAGPJEEPCI_SET_TARGETYAWOFFSET_OFFSET UNITYSDK_OFFSET(0x1037DA30)
#define DHAGPJEEPCI_SET_TASKUNLOCK_OFFSET UNITYSDK_OFFSET(0x1037D800)
#define DHAGPJEEPCI_SET_USEENHANCEIMPACTSPEEDMODIFIER_OFFSET UNITYSDK_OFFSET(0x1037D970)
#define DHAGPJEEPCI_SET_USEENHANCEIMPACT_OFFSET UNITYSDK_OFFSET(0x1037D8E0)
#define DHAGPJEEPCI_SET_USELV3VISUAL_OFFSET UNITYSDK_OFFSET(0x1037D8C0)

inline static constexpr unsigned int DHAGPJEEPCI_TypeDefinitionIndex = 79406;

	class DHAGPJEEPCI
	{
	public:
		::System::String* _TaskUnlock_k__BackingField; // 0x18
		::UnityEngine::AnimationCurve* _ImpactFOVBlendOutCurve_k__BackingField; // 0x20
		::APJMOAPNIJB* _Params_k__BackingField; // 0x28
		::UnityEngine::AnimationCurve* _ImpactFOVBlendInCurve_k__BackingField; // 0x30
		::APJMOAPNIJB* _CurrentParams_k__BackingField; // 0x38
		::System::String* _LV3VisualToggleName_k__BackingField; // 0x40
		::System::String* _LV3ToggleName_k__BackingField; // 0x48
		::System::String* _LV2ToggleName_k__BackingField; // 0x50
		::System::String* _ImpactModifierToggleName_k__BackingField; // 0x58
		::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* _SelfImpactSpeedModifiers_k__BackingField; // 0x60
		::System::String* _ImpactTriggerModifierName_k__BackingField; // 0x68
		::System::Single _ExitElapsedTime_k__BackingField; // 0x70
		::System::Single _ImpactBlurStart_k__BackingField; // 0x74
		::System::Single _CurrentTime_k__BackingField; // 0x78
		::System::Int32 _TargetEntityID_k__BackingField; // 0x7C
		::System::Single _ImpactFOVBlendOutTime_k__BackingField; // 0x80
		::System::Single _ExitStartSpeed_k__BackingField; // 0x84
		::System::Boolean _UseLv3Visual_k__BackingField; // 0x88
		::System::Boolean _IsHitTarget_k__BackingField; // 0x89
		::System::Boolean _IsImpactBoundary_k__BackingField; // 0x8A
		::System::Boolean _IsTriggeredByImpactWindow_k__BackingField; // 0x8B
		::System::Single _RequiredCastTime_k__BackingField; // 0x8C
		::System::Single _ImpactFOVDuration_k__BackingField; // 0x90
		::System::Single _ImpactFOVDelta_k__BackingField; // 0x94
		::System::Single _CachedNormalSpeed_k__BackingField; // 0x98
		::System::Single _TargetYawOffset_k__BackingField; // 0x9C
		::System::Boolean _IsExitStartCached_k__BackingField; // 0xA0
		::System::Boolean _UseEnhanceImpactSpeedModifier_k__BackingField; // 0xA1
		::System::Boolean _UseEnhanceImpact_k__BackingField; // 0xA2
		::System::Boolean _HasTriggeredImpactWindow_k__BackingField; // 0xA3
		::System::Single _ImpactBlurDuration_k__BackingField; // 0xA4
		::UnityEngine::Vector3 _ExitStartDirection_k__BackingField; // 0xA8
		::UnityEngine::Vector3 _SlamDirection_k__BackingField; // 0xB4
		::System::Single _BoundaryImpactInwardSign_k__BackingField; // 0xC0
		::System::Single _ImpactBlurFeather_k__BackingField; // 0xC4
		::System::Single _BoundaryImpactElapsedTime_k__BackingField; // 0xC8
		::System::Single _HomingAccumulatedAngle_k__BackingField; // 0xCC
		::System::Single _ImpactFOVBlendInTime_k__BackingField; // 0xD0
		::System::Single _TargetSpeedClampValue_k__BackingField; // 0xD4
		::System::Single _ImpactBlurRadius_k__BackingField; // 0xD8
		// static const ::System::Object EJBHNIJHPKP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_CTOR_OFFSET))(this);
		}

		::System::Single get_RequiredCastTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_REQUIREDCASTTIME_OFFSET))(this);
		}

		::System::Void set_RequiredCastTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_REQUIREDCASTTIME_OFFSET))(this, a1);
		}

		::APJMOAPNIJB* get_Params()
		{
			return ((::APJMOAPNIJB*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_PARAMS_OFFSET))(this);
		}

		::System::Void set_Params(::APJMOAPNIJB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::APJMOAPNIJB*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_PARAMS_OFFSET))(this, a1);
		}

		::System::String* get_ImpactModifierToggleName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTMODIFIERTOGGLENAME_OFFSET))(this);
		}

		::System::Void set_ImpactModifierToggleName(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTMODIFIERTOGGLENAME_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* get_SelfImpactSpeedModifiers()
		{
			return ((::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_SELFIMPACTSPEEDMODIFIERS_OFFSET))(this);
		}

		::System::Void set_SelfImpactSpeedModifiers(::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_SELFIMPACTSPEEDMODIFIERS_OFFSET))(this, a1);
		}

		::System::Single get_ImpactFOVDelta()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTFOVDELTA_OFFSET))(this);
		}

		::System::Void set_ImpactFOVDelta(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTFOVDELTA_OFFSET))(this, a1);
		}

		::System::Single get_ImpactFOVDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTFOVDURATION_OFFSET))(this);
		}

		::System::Void set_ImpactFOVDuration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTFOVDURATION_OFFSET))(this, a1);
		}

		::UnityEngine::AnimationCurve* get_ImpactFOVBlendInCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTFOVBLENDINCURVE_OFFSET))(this);
		}

		::System::Void set_ImpactFOVBlendInCurve(::UnityEngine::AnimationCurve* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTFOVBLENDINCURVE_OFFSET))(this, a1);
		}

		::System::Single get_ImpactFOVBlendInTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTFOVBLENDINTIME_OFFSET))(this);
		}

		::System::Void set_ImpactFOVBlendInTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTFOVBLENDINTIME_OFFSET))(this, a1);
		}

		::UnityEngine::AnimationCurve* get_ImpactFOVBlendOutCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTFOVBLENDOUTCURVE_OFFSET))(this);
		}

		::System::Void set_ImpactFOVBlendOutCurve(::UnityEngine::AnimationCurve* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTFOVBLENDOUTCURVE_OFFSET))(this, a1);
		}

		::System::Single get_ImpactFOVBlendOutTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTFOVBLENDOUTTIME_OFFSET))(this);
		}

		::System::Void set_ImpactFOVBlendOutTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTFOVBLENDOUTTIME_OFFSET))(this, a1);
		}

		::System::Single get_ImpactBlurRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTBLURRADIUS_OFFSET))(this);
		}

		::System::Void set_ImpactBlurRadius(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTBLURRADIUS_OFFSET))(this, a1);
		}

		::System::Single get_ImpactBlurStart()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTBLURSTART_OFFSET))(this);
		}

		::System::Void set_ImpactBlurStart(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTBLURSTART_OFFSET))(this, a1);
		}

		::System::Single get_ImpactBlurFeather()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTBLURFEATHER_OFFSET))(this);
		}

		::System::Void set_ImpactBlurFeather(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTBLURFEATHER_OFFSET))(this, a1);
		}

		::System::Single get_ImpactBlurDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTBLURDURATION_OFFSET))(this);
		}

		::System::Void set_ImpactBlurDuration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTBLURDURATION_OFFSET))(this, a1);
		}

		::System::String* get_ImpactTriggerModifierName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_IMPACTTRIGGERMODIFIERNAME_OFFSET))(this);
		}

		::System::Void set_ImpactTriggerModifierName(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_IMPACTTRIGGERMODIFIERNAME_OFFSET))(this, a1);
		}

		::System::String* get_TaskUnlock()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_TASKUNLOCK_OFFSET))(this);
		}

		::System::Void set_TaskUnlock(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_TASKUNLOCK_OFFSET))(this, a1);
		}

		::System::Boolean get_IsTriggeredByImpactWindow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_ISTRIGGEREDBYIMPACTWINDOW_OFFSET))(this);
		}

		::System::Void set_IsTriggeredByImpactWindow(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_ISTRIGGEREDBYIMPACTWINDOW_OFFSET))(this, a1);
		}

		::System::Boolean get_HasTriggeredImpactWindow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_HASTRIGGEREDIMPACTWINDOW_OFFSET))(this);
		}

		::System::Void set_HasTriggeredImpactWindow(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_HASTRIGGEREDIMPACTWINDOW_OFFSET))(this, a1);
		}

		::System::String* get_LV2ToggleName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_LV2TOGGLENAME_OFFSET))(this);
		}

		::System::Void set_LV2ToggleName(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_LV2TOGGLENAME_OFFSET))(this, a1);
		}

		::System::String* get_LV3ToggleName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_LV3TOGGLENAME_OFFSET))(this);
		}

		::System::Void set_LV3ToggleName(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_LV3TOGGLENAME_OFFSET))(this, a1);
		}

		::System::String* get_LV3VisualToggleName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_LV3VISUALTOGGLENAME_OFFSET))(this);
		}

		::System::Void set_LV3VisualToggleName(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_LV3VISUALTOGGLENAME_OFFSET))(this, a1);
		}

		::System::Boolean get_UseLv3Visual()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_USELV3VISUAL_OFFSET))(this);
		}

		::System::Void set_UseLv3Visual(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_USELV3VISUAL_OFFSET))(this, a1);
		}

		::System::Boolean get_UseEnhanceImpact()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_USEENHANCEIMPACT_OFFSET))(this);
		}

		::System::Void set_UseEnhanceImpact(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_USEENHANCEIMPACT_OFFSET))(this, a1);
		}

		::System::Single get_TargetSpeedClampValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_TARGETSPEEDCLAMPVALUE_OFFSET))(this);
		}

		::System::Void set_TargetSpeedClampValue(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_TARGETSPEEDCLAMPVALUE_OFFSET))(this, a1);
		}

		static ::System::Int32 NEGKJEJMKGD(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_NEGKJEJMKGD_OFFSET))(a1);
		}

		::System::Boolean get_UseEnhanceImpactSpeedModifier()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_USEENHANCEIMPACTSPEEDMODIFIER_OFFSET))(this);
		}

		::System::Void set_UseEnhanceImpactSpeedModifier(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_USEENHANCEIMPACTSPEEDMODIFIER_OFFSET))(this, a1);
		}

		::System::Single get_CurrentTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_CURRENTTIME_OFFSET))(this);
		}

		::System::Void set_CurrentTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_CURRENTTIME_OFFSET))(this, a1);
		}

		::APJMOAPNIJB* get_CurrentParams()
		{
			return ((::APJMOAPNIJB*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_CURRENTPARAMS_OFFSET))(this);
		}

		::System::Void set_CurrentParams(::APJMOAPNIJB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::APJMOAPNIJB*))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_CURRENTPARAMS_OFFSET))(this, a1);
		}

		::System::Int32 get_TargetEntityID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_TARGETENTITYID_OFFSET))(this);
		}

		::System::Void set_TargetEntityID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_TARGETENTITYID_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_SlamDirection()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_SLAMDIRECTION_OFFSET))(this);
		}

		::System::Void set_SlamDirection(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_SLAMDIRECTION_OFFSET))(this, a1);
		}

		::System::Single get_TargetYawOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_TARGETYAWOFFSET_OFFSET))(this);
		}

		::System::Void set_TargetYawOffset(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_TARGETYAWOFFSET_OFFSET))(this, a1);
		}

		::System::Boolean get_IsImpactBoundary()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_ISIMPACTBOUNDARY_OFFSET))(this);
		}

		::System::Void set_IsImpactBoundary(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_ISIMPACTBOUNDARY_OFFSET))(this, a1);
		}

		::System::Single get_BoundaryImpactElapsedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_BOUNDARYIMPACTELAPSEDTIME_OFFSET))(this);
		}

		::System::Void set_BoundaryImpactElapsedTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_BOUNDARYIMPACTELAPSEDTIME_OFFSET))(this, a1);
		}

		::System::Single get_BoundaryImpactInwardSign()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_BOUNDARYIMPACTINWARDSIGN_OFFSET))(this);
		}

		::System::Void set_BoundaryImpactInwardSign(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_BOUNDARYIMPACTINWARDSIGN_OFFSET))(this, a1);
		}

		::System::Single get_CachedNormalSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_CACHEDNORMALSPEED_OFFSET))(this);
		}

		::System::Void set_CachedNormalSpeed(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_CACHEDNORMALSPEED_OFFSET))(this, a1);
		}

		::System::Single get_HomingAccumulatedAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_HOMINGACCUMULATEDANGLE_OFFSET))(this);
		}

		::System::Void set_HomingAccumulatedAngle(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_HOMINGACCUMULATEDANGLE_OFFSET))(this, a1);
		}

		::System::Boolean get_IsHitTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_ISHITTARGET_OFFSET))(this);
		}

		::System::Void set_IsHitTarget(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_ISHITTARGET_OFFSET))(this, a1);
		}

		::System::Boolean get_IsExitStartCached()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_ISEXITSTARTCACHED_OFFSET))(this);
		}

		::System::Void set_IsExitStartCached(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_ISEXITSTARTCACHED_OFFSET))(this, a1);
		}

		::System::Single get_ExitElapsedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_EXITELAPSEDTIME_OFFSET))(this);
		}

		::System::Void set_ExitElapsedTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_EXITELAPSEDTIME_OFFSET))(this, a1);
		}

		::System::Single get_ExitStartSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_EXITSTARTSPEED_OFFSET))(this);
		}

		::System::Void set_ExitStartSpeed(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_EXITSTARTSPEED_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_ExitStartDirection()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_GET_EXITSTARTDIRECTION_OFFSET))(this);
		}

		::System::Void set_ExitStartDirection(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DHAGPJEEPCI_SET_EXITSTARTDIRECTION_OFFSET))(this, a1);
		}

	};
