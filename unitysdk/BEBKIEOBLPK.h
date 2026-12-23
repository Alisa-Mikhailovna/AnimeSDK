#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
namespace RPG::Client { class SPProgress; }
namespace RPG::GameCore { class AbilityUltraInnerProgressChange; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SkillData; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Slider; }

#define BEBKIEOBLPK_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBEE0480)
#define BEBKIEOBLPK_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBEE0690)
#define BEBKIEOBLPK_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE0860)
#define BEBKIEOBLPK_DJJPOBNAMNH_OFFSET UNITYSDK_OFFSET(0xBEE0020)
#define BEBKIEOBLPK_EKLNFGIOLBL_OFFSET UNITYSDK_OFFSET(0xBEDEF60)
#define BEBKIEOBLPK_FCJBMIFAFJA_OFFSET UNITYSDK_OFFSET(0xBEDEED0)
#define BEBKIEOBLPK_KNKEMHHBFJO_OFFSET UNITYSDK_OFFSET(0xBEE0390)
#define BEBKIEOBLPK_KOEIAOJLKHN_OFFSET UNITYSDK_OFFSET(0xBEDFB40)
#define BEBKIEOBLPK_LMFNJNCJJFI_OFFSET UNITYSDK_OFFSET(0xBEDEF10)
#define BEBKIEOBLPK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBEDEFB0)
#define BEBKIEOBLPK_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xBEDFF80)
#define BEBKIEOBLPK_ONRETURN_OFFSET UNITYSDK_OFFSET(0xBEDFFD0)
#define BEBKIEOBLPK_PJKJKCDAHMM_OFFSET UNITYSDK_OFFSET(0xBEDFC60)
#define BEBKIEOBLPK__ONBIND_OFFSET UNITYSDK_OFFSET(0xBEDEB20)
#define BEBKIEOBLPK__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBEDFEE0)

inline static constexpr unsigned int BEBKIEOBLPK_TypeDefinitionIndex = 75171;

	class BEBKIEOBLPK : public ::FMPCODLIOLG
	{
	public:
		::RPG::Client::SPProgress* LODNFBEONKF; // 0x68
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
		::UnityEngine::UI::Image* IFPFGDMAJCF; // 0x78
		::UnityEngine::UI::Slider* KMIJHEGMHDL; // 0x80
		::UnityEngine::UI::Image* PGFKOHJEIII; // 0x88
		::RPG::Client::SPProgress* NAAODEIIMCI; // 0x90
		::RPG::GameCore::SkillData* JDPPBAGBACJ; // 0x98
		::UnityEngine::Transform* AKAOPCFABIJ; // 0xA0
		::UnityEngine::UI::Image* MAOLDDGOHKO; // 0xA8
		// static const ::System::Object NAEOMKGBNPP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKIEOBLPK__ONBIND_OFFSET))(this);
		}

		::UnityEngine::UI::Image* FCJBMIFAFJA()
		{
			return ((::UnityEngine::UI::Image*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_FCJBMIFAFJA_OFFSET))(this);
		}

		::UnityEngine::UI::Image* LMFNJNCJJFI()
		{
			return ((::UnityEngine::UI::Image*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_LMFNJNCJJFI_OFFSET))(this);
		}

		::RPG::Client::SPProgress* EKLNFGIOLBL()
		{
			return ((::RPG::Client::SPProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_EKLNFGIOLBL_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_NKPPGDENJAE_OFFSET))(this);
		}

		::System::Void PJKJKCDAHMM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_PJKJKCDAHMM_OFFSET))(this);
		}

		::System::Void KOEIAOJLKHN(::RPG::Client::SPProgress* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::SPProgress*, ::System::Single))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_KOEIAOJLKHN_OFFSET))(this, a1, a2);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + BEBKIEOBLPK__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_ONACQUIRE_OFFSET))(this, a1);
		}

		::System::Void OnReturn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_ONRETURN_OFFSET))(this);
		}

		::System::Void DJJPOBNAMNH(::RPG::GameCore::AbilityUltraInnerProgressChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityUltraInnerProgressChange*))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_DJJPOBNAMNH_OFFSET))(this, a1);
		}

		::System::Void KNKEMHHBFJO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_KNKEMHHBFJO_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKIEOBLPK_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
