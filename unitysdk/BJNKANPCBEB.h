#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class FJIOPLMGCGH;
class HAOCAPILIGF;
class HAOCAPILIGF_EBCJKNBODHA;
namespace RPG::GameCore { class AbilityCurrentStanceChange; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }

#define BJNKANPCBEB_AGBFAOFEIEA_OFFSET UNITYSDK_OFFSET(0xC80B2F0)
#define BJNKANPCBEB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC80B5A0)
#define BJNKANPCBEB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC80B700)
#define BJNKANPCBEB_CNKONPDIPFG_OFFSET UNITYSDK_OFFSET(0xC80A800)
#define BJNKANPCBEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC80B830)
#define BJNKANPCBEB_DDCDDLKFKNI_OFFSET UNITYSDK_OFFSET(0xC80B510)
#define BJNKANPCBEB_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0xC80B480)
#define BJNKANPCBEB_EBNJHHIGNKG_OFFSET UNITYSDK_OFFSET(0xC80AE10)
#define BJNKANPCBEB_EODEABGNFPM_OFFSET UNITYSDK_OFFSET(0xC80B090)
#define BJNKANPCBEB_EPPICCENEHE_OFFSET UNITYSDK_OFFSET(0xC80B3C0)
#define BJNKANPCBEB_IEOONJFCCEE_OFFSET UNITYSDK_OFFSET(0xC80B000)
#define BJNKANPCBEB_IPGJIOKKEHO_OFFSET UNITYSDK_OFFSET(0xC80B360)
#define BJNKANPCBEB_LBPHINKONCH_OFFSET UNITYSDK_OFFSET(0xC80B240)
#define BJNKANPCBEB_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0xC80AD40)
#define BJNKANPCBEB_MPFBHIGKDHI_OFFSET UNITYSDK_OFFSET(0xC80AB80)
#define BJNKANPCBEB_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xC80A620)
#define BJNKANPCBEB_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC80A700)
#define BJNKANPCBEB__ONBIND_OFFSET UNITYSDK_OFFSET(0xC80A8B0)
#define BJNKANPCBEB__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xC80AAF0)
#define BJNKANPCBEB__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC80A750)
#define BJNKANPCBEB__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC80A6B0)

inline static constexpr unsigned int BJNKANPCBEB_TypeDefinitionIndex = 75034;

	class BJNKANPCBEB : public ::FMPCODLIOLG
	{
	public:
		::HAOCAPILIGF* HIDPNDPKDLG; // 0x68
		::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x70
		::HAOCAPILIGF_EBCJKNBODHA* PMECLILMEDH; // 0x78
		::UnityEngine::RectTransform* DDMJJAKCOID; // 0x80
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x88
		::FJIOPLMGCGH* HCBHHMHIMEB; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_CTOR_OFFSET))(this);
		}

		::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + BJNKANPCBEB_ONACQUIRE_OFFSET))(this, a1);
		}

		::System::Void OnReturn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_ONRETURN_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + BJNKANPCBEB__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB__ONBIND_OFFSET))(this);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB__ONDISPOSE_OFFSET))(this);
		}

		::System::Void MPFBHIGKDHI(::RPG::GameCore::AbilityCurrentStanceChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityCurrentStanceChange*))((::PBYTE)hIl2Cpp + BJNKANPCBEB_MPFBHIGKDHI_OFFSET))(this, a1);
		}

		::System::Void LCJLLGBJENF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_LCJLLGBJENF_OFFSET))(this);
		}

		::System::Void LBPHINKONCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_LBPHINKONCH_OFFSET))(this);
		}

		::System::Void IEOONJFCCEE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_IEOONJFCCEE_OFFSET))(this);
		}

		::System::Void CNKONPDIPFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_CNKONPDIPFG_OFFSET))(this);
		}

		::System::Boolean AGBFAOFEIEA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_AGBFAOFEIEA_OFFSET))(this);
		}

		::System::Void EODEABGNFPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_EODEABGNFPM_OFFSET))(this);
		}

		::System::Boolean EBNJHHIGNKG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_EBNJHHIGNKG_OFFSET))(this);
		}

		::System::Void IPGJIOKKEHO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BJNKANPCBEB_IPGJIOKKEHO_OFFSET))(this, a1);
		}

		::System::Void EPPICCENEHE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BJNKANPCBEB_EPPICCENEHE_OFFSET))(this, a1);
		}

		::System::Void DGBGEJOLBEO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BJNKANPCBEB_DGBGEJOLBEO_OFFSET))(this, a1);
		}

		::System::Void DDCDDLKFKNI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BJNKANPCBEB_DDCDDLKFKNI_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKANPCBEB_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
