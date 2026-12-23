#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/IGKFNIEJGLM.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DCGIDEKLGAJ;
class ECJOICEMEGG;
class MOCALHHICIP;
class PFMAHFAJHLC_PFGOMAFCBJM;
namespace RPG::Client { class LocalizedText; }
namespace RPG::GameCore { class AbilityCurrentHPChange; }
namespace RPG::GameCore { class AbilityMaxHPChange; }
namespace RPG::GameCore { class AbilityRallyHPChange; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define NNACFBFOEPM_AGIJFEPDKMM_OFFSET UNITYSDK_OFFSET(0xCD35560)
#define NNACFBFOEPM_AIOJNOHDCDM_OFFSET UNITYSDK_OFFSET(0xCD358F0)
#define NNACFBFOEPM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCD36950)
#define NNACFBFOEPM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCD36BA0)
#define NNACFBFOEPM_BDHKBPHAFKP_OFFSET UNITYSDK_OFFSET(0xCD35A20)
#define NNACFBFOEPM_CCJBBIOCLIM_OFFSET UNITYSDK_OFFSET(0xCD34F50)
#define NNACFBFOEPM_CIHGFALFMFK_OFFSET UNITYSDK_OFFSET(0xCD36770)
#define NNACFBFOEPM_CIINDFONDLC_OFFSET UNITYSDK_OFFSET(0xCD36380)
#define NNACFBFOEPM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD36E00)
#define NNACFBFOEPM_DFHKMNFAMEO_OFFSET UNITYSDK_OFFSET(0xCD35240)
#define NNACFBFOEPM_EKCHAHDIEFH_OFFSET UNITYSDK_OFFSET(0xCD34820)
#define NNACFBFOEPM_FBPJEKCPEKH_OFFSET UNITYSDK_OFFSET(0xCD34D00)
#define NNACFBFOEPM_FHGAGLNCNMO_OFFSET UNITYSDK_OFFSET(0xCD36570)
#define NNACFBFOEPM_FOCOJHOAILK_OFFSET UNITYSDK_OFFSET(0xCD35F70)
#define NNACFBFOEPM_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xCD36DC0)
#define NNACFBFOEPM_GLPIALKAHDI_OFFSET UNITYSDK_OFFSET(0xCD35990)
#define NNACFBFOEPM_GNPDMIGGLPF_OFFSET UNITYSDK_OFFSET(0xCD34CB0)
#define NNACFBFOEPM_HDJHJFDNALE_OFFSET UNITYSDK_OFFSET(0xCD363F0)
#define NNACFBFOEPM_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xCD34A60)
#define NNACFBFOEPM_JOFJBBGDGNN_OFFSET UNITYSDK_OFFSET(0xCD35730)
#define NNACFBFOEPM_KHNLCACKMAH_OFFSET UNITYSDK_OFFSET(0xCD36660)
#define NNACFBFOEPM_KJEFLAFAAOB_OFFSET UNITYSDK_OFFSET(0xCD364B0)
#define NNACFBFOEPM_KOLBHPFLGHN_OFFSET UNITYSDK_OFFSET(0xCD362B0)
#define NNACFBFOEPM_LIDKFDENKAP_OFFSET UNITYSDK_OFFSET(0xCD34320)
#define NNACFBFOEPM_MFJOANOEHJD_OFFSET UNITYSDK_OFFSET(0xCD34900)
#define NNACFBFOEPM_MJLMLHIOMEI_OFFSET UNITYSDK_OFFSET(0xCD36130)
#define NNACFBFOEPM_NDIPOLGGHHF_OFFSET UNITYSDK_OFFSET(0xCD35B10)
#define NNACFBFOEPM_NLAODGOLFKG_OFFSET UNITYSDK_OFFSET(0xCD354F0)
#define NNACFBFOEPM_OMNOCGOKIDP_OFFSET UNITYSDK_OFFSET(0xCD34DB0)
#define NNACFBFOEPM_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xCD34280)
#define NNACFBFOEPM_ONRETURN_OFFSET UNITYSDK_OFFSET(0xCD343B0)
#define NNACFBFOEPM_PDPKAHJGCLM_OFFSET UNITYSDK_OFFSET(0xCD35040)
#define NNACFBFOEPM_PHMEJMELDOB_OFFSET UNITYSDK_OFFSET(0xCD36860)
#define NNACFBFOEPM__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xCD34510)
#define NNACFBFOEPM__ONBIND_OFFSET UNITYSDK_OFFSET(0xCD33F70)
#define NNACFBFOEPM__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xCD34B80)
#define NNACFBFOEPM__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCD34400)
#define NNACFBFOEPM__ONTICK_OFFSET UNITYSDK_OFFSET(0xCD34BE0)
#define NNACFBFOEPM__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCD34580)
#define NNACFBFOEPM___FORCEPLAYHPTWEEN_B__22_0_OFFSET UNITYSDK_OFFSET(0xCD36E50)

inline static constexpr unsigned int NNACFBFOEPM_TypeDefinitionIndex = 74943;

	class NNACFBFOEPM : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::RectTransform* COMKFDLOADC; // 0x68
		::DCGIDEKLGAJ* OKHDAMMMMLI; // 0x70
		::ECJOICEMEGG* OPHCFDAACGK; // 0x78
		::UnityEngine::Animation* KHONICBMFBP; // 0x80
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x88
		::RPG::Client::LocalizedText* LEFJHMGFOCH; // 0x90
		::UnityEngine::Color PPLOPNFNEDE; // 0x98
		::System::Boolean AAGKIPFCNHO; // 0xA8
		::System::Byte _padding0[0x3];
		::UnityEngine::Color JPMHGCKOJBC; // 0xAC
		::UnityEngine::Color MKGFHLODOGJ; // 0xBC
		::System::Single IFOIKJADBIA; // 0xCC
		::System::Single HHPNEFNNMJE; // 0xD0
		::System::Single AAHFGHOCABH; // 0xD4
		// static const ::System::String* BKOOGOBKBBK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM__ONBIND_OFFSET))(this);
		}

		::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_ONACQUIRE_OFFSET))(this, a1);
		}

		::System::Void OnReturn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_ONRETURN_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + NNACFBFOEPM__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM__INITVARONCE_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NNACFBFOEPM_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM__ONDISPOSE_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNACFBFOEPM__ONTICK_OFFSET))(this, a1);
		}

		::System::Void GNPDMIGGLPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_GNPDMIGGLPF_OFFSET))(this);
		}

		::System::Void FBPJEKCPEKH(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + NNACFBFOEPM_FBPJEKCPEKH_OFFSET))(this, a1);
		}

		::System::Void PDPKAHJGCLM(::RPG::GameCore::AbilityCurrentHPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityCurrentHPChange*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_PDPKAHJGCLM_OFFSET))(this, a1);
		}

		::System::Void DFHKMNFAMEO(::RPG::GameCore::AbilityMaxHPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityMaxHPChange*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_DFHKMNFAMEO_OFFSET))(this, a1);
		}

		::System::Void AGIJFEPDKMM(::RPG::GameCore::AbilityRallyHPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityRallyHPChange*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_AGIJFEPDKMM_OFFSET))(this, a1);
		}

		::System::Void AIOJNOHDCDM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_AIOJNOHDCDM_OFFSET))(this);
		}

		::System::Void GLPIALKAHDI(::MOCALHHICIP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MOCALHHICIP*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_GLPIALKAHDI_OFFSET))(this, a1);
		}

		::System::Void BDHKBPHAFKP(::PFMAHFAJHLC_PFGOMAFCBJM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PFMAHFAJHLC_PFGOMAFCBJM*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_BDHKBPHAFKP_OFFSET))(this, a1);
		}

		::System::Void NDIPOLGGHHF(::System::Boolean a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_NDIPOLGGHHF_OFFSET))(this, a1, a2);
		}

		::System::Void MJLMLHIOMEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_MJLMLHIOMEI_OFFSET))(this);
		}

		::System::Void LIDKFDENKAP(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_LIDKFDENKAP_OFFSET))(this, a1);
		}

		::System::Void OMNOCGOKIDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_OMNOCGOKIDP_OFFSET))(this);
		}

		::System::Void NLAODGOLFKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_NLAODGOLFKG_OFFSET))(this);
		}

		::System::Void MFJOANOEHJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_MFJOANOEHJD_OFFSET))(this);
		}

		::System::Void CCJBBIOCLIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_CCJBBIOCLIM_OFFSET))(this);
		}

		::System::Void KOLBHPFLGHN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNACFBFOEPM_KOLBHPFLGHN_OFFSET))(this, a1);
		}

		::System::Void CIINDFONDLC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_CIINDFONDLC_OFFSET))(this);
		}

		::System::Void EKCHAHDIEFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_EKCHAHDIEFH_OFFSET))(this);
		}

		::System::Single FOCOJHOAILK()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_FOCOJHOAILK_OFFSET))(this);
		}

		::System::Single JOFJBBGDGNN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_JOFJBBGDGNN_OFFSET))(this);
		}

		::System::Void HDJHJFDNALE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_HDJHJFDNALE_OFFSET))(this, a1);
		}

		::System::Void KJEFLAFAAOB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_KJEFLAFAAOB_OFFSET))(this, a1);
		}

		::System::Void FHGAGLNCNMO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_FHGAGLNCNMO_OFFSET))(this, a1);
		}

		::System::Void KHNLCACKMAH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_KHNLCACKMAH_OFFSET))(this, a1);
		}

		::System::Void CIHGFALFMFK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_CIHGFALFMFK_OFFSET))(this, a1);
		}

		::System::Void PHMEJMELDOB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNACFBFOEPM_PHMEJMELDOB_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM_GET_HASTICK_OFFSET))(this);
		}

		::System::Void __ForcePlayHPTween_b__22_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNACFBFOEPM___FORCEPLAYHPTWEEN_B__22_0_OFFSET))(this);
		}

	};
