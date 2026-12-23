#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class DCGIDEKLGAJ;
namespace RPG::GameCore { class AbilityCurrentShieldChange; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelCharacterRemoveShield; }
namespace RPG::GameCore { class TurnBasedModifierInstance; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define PNAMCBJLKIA_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD48CEC0)
#define PNAMCBJLKIA_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD48D0A0)
#define PNAMCBJLKIA_BALIBNLMFAF_OFFSET UNITYSDK_OFFSET(0xD48CE00)
#define PNAMCBJLKIA_BBPGKAAAHCH_OFFSET UNITYSDK_OFFSET(0xD48CAB0)
#define PNAMCBJLKIA_BKBKDDAIBNP_OFFSET UNITYSDK_OFFSET(0xD48C220)
#define PNAMCBJLKIA_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xD48BAC0)
#define PNAMCBJLKIA_COIGHOBFILM_OFFSET UNITYSDK_OFFSET(0xD48C410)
#define PNAMCBJLKIA_CTOR_OFFSET UNITYSDK_OFFSET(0xD48D250)
#define PNAMCBJLKIA_DIHBAHLOAOI_OFFSET UNITYSDK_OFFSET(0xD48B940)
#define PNAMCBJLKIA_DMAOAKCPNAA_OFFSET UNITYSDK_OFFSET(0xD48BDC0)
#define PNAMCBJLKIA_EBPDLMBPLBL_OFFSET UNITYSDK_OFFSET(0xD48BB10)
#define PNAMCBJLKIA_ECDBIHPFJCL_OFFSET UNITYSDK_OFFSET(0xD48C2A0)
#define PNAMCBJLKIA_GKCNPOGCJIF_OFFSET UNITYSDK_OFFSET(0xD48BBC0)
#define PNAMCBJLKIA_KBCNINCDBLP_OFFSET UNITYSDK_OFFSET(0xD48BCD0)
#define PNAMCBJLKIA_KHCBFBGMKBJ_OFFSET UNITYSDK_OFFSET(0xD48CB70)
#define PNAMCBJLKIA_KLPGNEJBGIA_OFFSET UNITYSDK_OFFSET(0xD48CD40)
#define PNAMCBJLKIA_KOGOJEIKDFI_OFFSET UNITYSDK_OFFSET(0xD48CC30)
#define PNAMCBJLKIA_KOIEPHBLHID_OFFSET UNITYSDK_OFFSET(0xD48BE30)
#define PNAMCBJLKIA_LFCHAIDDNLM_OFFSET UNITYSDK_OFFSET(0xD48B860)
#define PNAMCBJLKIA_MKMCAJIBGIM_OFFSET UNITYSDK_OFFSET(0xD48C590)
#define PNAMCBJLKIA_NPLMFDNEKIO_OFFSET UNITYSDK_OFFSET(0xD48C110)
#define PNAMCBJLKIA__ONBIND_OFFSET UNITYSDK_OFFSET(0xD48B500)
#define PNAMCBJLKIA__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD48B660)
#define PNAMCBJLKIA__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD48B6B0)

inline static constexpr unsigned int PNAMCBJLKIA_TypeDefinitionIndex = 75626;

	class PNAMCBJLKIA : public ::FMPCODLIOLG
	{
	public:
		::System::String* AGLLGNAMFGD; // 0x68
		::RPG::GameCore::GameEntity* EAFBMKJFCDG; // 0x70
		::UnityEngine::Animation* BOBPNIENKBN; // 0x78
		::DCGIDEKLGAJ* EIPPIIAKNJO; // 0x80
		::System::String* MEOBKHEEIPG; // 0x88
		::System::String* NPBLKCMCKPJ; // 0x90
		::System::String* BMBNBEBEHFM; // 0x98
		::UnityEngine::Animation* MBLLJGMFJJF; // 0xA0
		::System::Single DCOICMHAAPC; // 0xA8
		::System::Single IJJIEEHPFHI; // 0xAC
		::System::Boolean EDILAOJDGBM; // 0xB0
		// static const ::System::String* HEDDENOIDGH; // 0x0
		// static const ::System::String* IGCJGGMCGLD; // 0x0
		// static const ::System::Object JCFCJNCFGPC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAMCBJLKIA__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + PNAMCBJLKIA__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAMCBJLKIA__SETUPVIEW_OFFSET))(this);
		}

		::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_CAJFDDIBPMI_OFFSET))(this, a1);
		}

		::System::Void EBPDLMBPLBL(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_EBPDLMBPLBL_OFFSET))(this, a1);
		}

		::System::Void KBCNINCDBLP(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_KBCNINCDBLP_OFFSET))(this, a1);
		}

		::System::Void DMAOAKCPNAA(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_DMAOAKCPNAA_OFFSET))(this, a1);
		}

		::System::Void KOIEPHBLHID(::RPG::GameCore::AbilityCurrentShieldChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityCurrentShieldChange*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_KOIEPHBLHID_OFFSET))(this, a1);
		}

		::System::Void COIGHOBFILM(::RPG::GameCore::LevelCharacterRemoveShield* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelCharacterRemoveShield*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_COIGHOBFILM_OFFSET))(this, a1);
		}

		::System::Void DIHBAHLOAOI(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_DIHBAHLOAOI_OFFSET))(this, a1);
		}

		::System::Int32 MKMCAJIBGIM(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_MKMCAJIBGIM_OFFSET))(this, a1);
		}

		::System::Void ECDBIHPFJCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_ECDBIHPFJCL_OFFSET))(this);
		}

		::System::Boolean GKCNPOGCJIF(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_GKCNPOGCJIF_OFFSET))(this, a1);
		}

		::System::Void NPLMFDNEKIO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_NPLMFDNEKIO_OFFSET))(this, a1);
		}

		::System::Void LFCHAIDDNLM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_LFCHAIDDNLM_OFFSET))(this, a1);
		}

		::System::Void BKBKDDAIBNP(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_BKBKDDAIBNP_OFFSET))(this, a1);
		}

		::System::Void BBPGKAAAHCH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_BBPGKAAAHCH_OFFSET))(this, a1);
		}

		::System::Void KHCBFBGMKBJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_KHCBFBGMKBJ_OFFSET))(this, a1);
		}

		::System::Void KOGOJEIKDFI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_KOGOJEIKDFI_OFFSET))(this, a1);
		}

		::System::Void KLPGNEJBGIA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_KLPGNEJBGIA_OFFSET))(this, a1);
		}

		::System::Void BALIBNLMFAF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_BALIBNLMFAF_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAMCBJLKIA_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
