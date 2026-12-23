#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DCDEFONFBCP;
class FDMDLGNFCFB;
class GONKCHICAAL;
namespace RPG::Client { class BattleUITeamBlockData; }
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::GameCore { class AbilityCurrentShieldChange; }
namespace RPG::GameCore { class LevelCharacterRemoveShield; }
namespace System { class Object; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define PPMBIJCEBAB_ABNNHAKNIGM_OFFSET UNITYSDK_OFFSET(0xD4F6C00)
#define PPMBIJCEBAB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD4F76C0)
#define PPMBIJCEBAB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD4F7860)
#define PPMBIJCEBAB_BALIBNLMFAF_OFFSET UNITYSDK_OFFSET(0xD4F7500)
#define PPMBIJCEBAB_COIGHOBFILM_OFFSET UNITYSDK_OFFSET(0xD4F6A10)
#define PPMBIJCEBAB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F79D0)
#define PPMBIJCEBAB_EBAFDALANDJ_OFFSET UNITYSDK_OFFSET(0xD4F6FE0)
#define PPMBIJCEBAB_EDFDIAKEGIK_OFFSET UNITYSDK_OFFSET(0xD4F6710)
#define PPMBIJCEBAB_EEIOMGHMJCO_OFFSET UNITYSDK_OFFSET(0xD4F7160)
#define PPMBIJCEBAB_GOFDLHGMGIJ_1_OFFSET UNITYSDK_OFFSET(0xD4F72B0)
#define PPMBIJCEBAB_GOFDLHGMGIJ_OFFSET UNITYSDK_OFFSET(0xD4F69B0)
#define PPMBIJCEBAB_HJCLBHDEPKG_OFFSET UNITYSDK_OFFSET(0xD4F6680)
#define PPMBIJCEBAB_IAMPKCMFJPI_OFFSET UNITYSDK_OFFSET(0xD4F6E60)
#define PPMBIJCEBAB_IOKPKFAAHON_OFFSET UNITYSDK_OFFSET(0xD4F75C0)
#define PPMBIJCEBAB_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD4F64C0)
#define PPMBIJCEBAB_KLPGNEJBGIA_OFFSET UNITYSDK_OFFSET(0xD4F7440)
#define PPMBIJCEBAB_KOIEPHBLHID_OFFSET UNITYSDK_OFFSET(0xD4F6760)
#define PPMBIJCEBAB_NECHEIPDPJD_OFFSET UNITYSDK_OFFSET(0xD4F7380)
#define PPMBIJCEBAB_PABHKCOOGNN_OFFSET UNITYSDK_OFFSET(0xD4F6AA0)
#define PPMBIJCEBAB_PJKPHJHCDLD_OFFSET UNITYSDK_OFFSET(0xD4F7210)
#define PPMBIJCEBAB__ONBIND_OFFSET UNITYSDK_OFFSET(0xD4F6280)
#define PPMBIJCEBAB__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD4F65F0)
#define PPMBIJCEBAB__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD4F63C0)
#define PPMBIJCEBAB__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD4F6470)

inline static constexpr unsigned int PPMBIJCEBAB_TypeDefinitionIndex = 75292;

	class PPMBIJCEBAB : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* KPGPOMMAMGA; // 0x68
		::UnityEngine::Animation* GGHHILBNDJN; // 0x70
		::RPG::Client::BattleUITeamBlockData* LACMNAKHODL; // 0x78
		::UnityEngine::Animation* NGHBNMLGFNC; // 0x80
		::UnityEngine::Transform* NGOEMDKHBPO; // 0x88
		::RPG::Client::PrefabLoadMeta* CKPJOENDCDE; // 0x90
		::RPG::Client::PrefabLoadMeta* GGBFOLPIFIL; // 0x98
		::GONKCHICAAL* JDGLCCEGPMH; // 0xA0
		::DCDEFONFBCP* EIPPIIAKNJO; // 0xA8
		::FDMDLGNFCFB* FHKNGKLAMAF; // 0xB0
		::System::Boolean CGOHGDKADLJ; // 0xB8
		// static const ::System::String* IJLGGAODOKC; // 0x0
		// static const ::System::String* MCNPEJFBAAG; // 0x0
		// static const ::System::String* CJONLJJPLJM; // 0x0
		// static const ::System::String* JHNBEJJJLCO; // 0x0
		// static const ::System::String* PGMNJNHPMGG; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + PPMBIJCEBAB__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB__ONDISPOSE_OFFSET))(this);
		}

		::System::Void HJCLBHDEPKG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_HJCLBHDEPKG_OFFSET))(this, a1);
		}

		::System::Void EDFDIAKEGIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_EDFDIAKEGIK_OFFSET))(this);
		}

		::System::Void KOIEPHBLHID(::RPG::GameCore::AbilityCurrentShieldChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityCurrentShieldChange*))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_KOIEPHBLHID_OFFSET))(this, a1);
		}

		::System::Void COIGHOBFILM(::RPG::GameCore::LevelCharacterRemoveShield* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelCharacterRemoveShield*))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_COIGHOBFILM_OFFSET))(this, a1);
		}

		::System::Void PABHKCOOGNN(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_PABHKCOOGNN_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_KANMCJHEFJJ_OFFSET))(this, a1);
		}

		::System::Void ABNNHAKNIGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_ABNNHAKNIGM_OFFSET))(this);
		}

		::System::Void IAMPKCMFJPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_IAMPKCMFJPI_OFFSET))(this);
		}

		::System::Void EBAFDALANDJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_EBAFDALANDJ_OFFSET))(this);
		}

		::UnityEngine::Transform* PJKPHJHCDLD()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_PJKPHJHCDLD_OFFSET))(this);
		}

		::System::Void EEIOMGHMJCO(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_EEIOMGHMJCO_OFFSET))(this, a1, a2);
		}

		::System::Void GOFDLHGMGIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_GOFDLHGMGIJ_OFFSET))(this);
		}

		::System::Void GOFDLHGMGIJ_1(::UnityEngine::Animation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_GOFDLHGMGIJ_1_OFFSET))(this, a1);
		}

		::System::Void NECHEIPDPJD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_NECHEIPDPJD_OFFSET))(this, a1);
		}

		::System::Void KLPGNEJBGIA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_KLPGNEJBGIA_OFFSET))(this, a1);
		}

		::System::Void BALIBNLMFAF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_BALIBNLMFAF_OFFSET))(this, a1);
		}

		::System::Void IOKPKFAAHON(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_IOKPKFAAHON_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMBIJCEBAB_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
