#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class PKILELCBFKH;
namespace RPG::GameCore { class AvatarEnergyBarState; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TriggerEnergyBarEffectParam; }
namespace System { class Object; }

#define HIGLDDOJBBJ_AIMIMEOEEND_OFFSET UNITYSDK_OFFSET(0x177AAFC0)
#define HIGLDDOJBBJ_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x177AB1B0)
#define HIGLDDOJBBJ_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x177AB310)
#define HIGLDDOJBBJ_CJDPHKGDJAA_OFFSET UNITYSDK_OFFSET(0x177AAE00)
#define HIGLDDOJBBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x177AB440)
#define HIGLDDOJBBJ_EMFNEAJDHHB_OFFSET UNITYSDK_OFFSET(0x177AB0C0)
#define HIGLDDOJBBJ_JMBFOHAMFGI_OFFSET UNITYSDK_OFFSET(0x177AAE70)
#define HIGLDDOJBBJ_LEHJAPMONNN_OFFSET UNITYSDK_OFFSET(0x177AADA0)
#define HIGLDDOJBBJ_NEEFLPBIKMH_OFFSET UNITYSDK_OFFSET(0x177AAED0)
#define HIGLDDOJBBJ__ONBIND_OFFSET UNITYSDK_OFFSET(0x177AAC10)
#define HIGLDDOJBBJ__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x177AAD40)

inline static constexpr unsigned int HIGLDDOJBBJ_TypeDefinitionIndex = 74812;

	class HIGLDDOJBBJ : public ::FMPCODLIOLG
	{
	public:
		::PKILELCBFKH* NHNHKBJJKPP; // 0x68
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void LEHJAPMONNN(::RPG::GameCore::AvatarEnergyBarState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AvatarEnergyBarState*))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ_LEHJAPMONNN_OFFSET))(this, a1);
		}

		::System::Void CJDPHKGDJAA(::RPG::GameCore::TriggerEnergyBarEffectParam* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TriggerEnergyBarEffectParam*))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ_CJDPHKGDJAA_OFFSET))(this, a1);
		}

		::System::Void JMBFOHAMFGI(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ_JMBFOHAMFGI_OFFSET))(this, a1);
		}

		::System::Void NEEFLPBIKMH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ_NEEFLPBIKMH_OFFSET))(this, a1);
		}

		::System::Void AIMIMEOEEND(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ_AIMIMEOEEND_OFFSET))(this, a1);
		}

		::System::Void EMFNEAJDHHB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ_EMFNEAJDHHB_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGLDDOJBBJ_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
