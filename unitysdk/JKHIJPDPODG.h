#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define JKHIJPDPODG_AAJIIHIOEKN_OFFSET UNITYSDK_OFFSET(0xC131740)
#define JKHIJPDPODG_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC131AC0)
#define JKHIJPDPODG_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC131BB0)
#define JKHIJPDPODG_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xC131360)
#define JKHIJPDPODG_CTOR_OFFSET UNITYSDK_OFFSET(0xC131C80)
#define JKHIJPDPODG_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0xC131A30)
#define JKHIJPDPODG_HPDGNMKIODD_OFFSET UNITYSDK_OFFSET(0xC1318A0)
#define JKHIJPDPODG_LCIKDIBHIBJ_OFFSET UNITYSDK_OFFSET(0xC1317B0)
#define JKHIJPDPODG_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0xC1315D0)
#define JKHIJPDPODG__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC131460)
#define JKHIJPDPODG__ONBIND_OFFSET UNITYSDK_OFFSET(0xC1311B0)
#define JKHIJPDPODG__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC1313C0)

inline static constexpr unsigned int JKHIJPDPODG_TypeDefinitionIndex = 74990;

	class JKHIJPDPODG : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* DINDNKBMAEK; // 0x68
		::UnityEngine::Transform* FOAIJMNFJFP; // 0x70
		::System::String* BDACPPLKLGL; // 0x78
		::UnityEngine::Animator* APPGGMLEPLN; // 0x80
		::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x88
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHIJPDPODG_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHIJPDPODG__ONBIND_OFFSET))(this);
		}

		::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + JKHIJPDPODG_CAJFDDIBPMI_OFFSET))(this, a1);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + JKHIJPDPODG__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHIJPDPODG__INITVARONCE_OFFSET))(this);
		}

		::System::Void LCJLLGBJENF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHIJPDPODG_LCJLLGBJENF_OFFSET))(this);
		}

		::System::Void HPDGNMKIODD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKHIJPDPODG_HPDGNMKIODD_OFFSET))(this, a1);
		}

		::System::Void AAJIIHIOEKN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKHIJPDPODG_AAJIIHIOEKN_OFFSET))(this, a1);
		}

		::System::Void LCIKDIBHIBJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKHIJPDPODG_LCIKDIBHIBJ_OFFSET))(this, a1);
		}

		::System::Void DGBGEJOLBEO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JKHIJPDPODG_DGBGEJOLBEO_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHIJPDPODG_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHIJPDPODG_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
