#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/IGKFNIEJGLM.h"
class DCGIDEKLGAJ;
class EELDIPDFMNB;
class EFJCLCMOLGO;
class HLEMIOKBLML;
namespace RPG::GameCore { class AbilityBeingLimbo; }
namespace RPG::GameCore { class AbilityCurrentHPChange; }
namespace RPG::GameCore { class AbilityDirtyHPChange; }
namespace RPG::GameCore { class AbilityMaxHPChange; }
namespace RPG::GameCore { class EntityRevive; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelCharacterReviveFromRevivable; }
namespace RPG::GameCore { class TurnBasedModifierInstance; }
namespace System { class Object; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define CIHFHADBEEN_ABLDFEINJOP_OFFSET UNITYSDK_OFFSET(0xE547E80)
#define CIHFHADBEEN_AGIJFEPDKMM_OFFSET UNITYSDK_OFFSET(0xE545A50)
#define CIHFHADBEEN_AIKDLOJOJOC_OFFSET UNITYSDK_OFFSET(0xE547BC0)
#define CIHFHADBEEN_APHAMGIHNNO_OFFSET UNITYSDK_OFFSET(0xE5463E0)
#define CIHFHADBEEN_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xE5484B0)
#define CIHFHADBEEN_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xE548A40)
#define CIHFHADBEEN_BBPGKAAAHCH_OFFSET UNITYSDK_OFFSET(0xE548270)
#define CIHFHADBEEN_CDBIMDODKIL_OFFSET UNITYSDK_OFFSET(0xE5469B0)
#define CIHFHADBEEN_CDLBPIDKIIB_OFFSET UNITYSDK_OFFSET(0xE5476E0)
#define CIHFHADBEEN_CLLJFELLOBF_OFFSET UNITYSDK_OFFSET(0xE545D40)
#define CIHFHADBEEN_CTOR_OFFSET UNITYSDK_OFFSET(0xE548FD0)
#define CIHFHADBEEN_DDCDDLKFKNI_OFFSET UNITYSDK_OFFSET(0xE548030)
#define CIHFHADBEEN_DFJOJCBFFAM_OFFSET UNITYSDK_OFFSET(0xE546F00)
#define CIHFHADBEEN_DMAOAKCPNAA_OFFSET UNITYSDK_OFFSET(0xE546FA0)
#define CIHFHADBEEN_EBPDLMBPLBL_OFFSET UNITYSDK_OFFSET(0xE546DB0)
#define CIHFHADBEEN_EDADOIOIJEL_OFFSET UNITYSDK_OFFSET(0xE545FB0)
#define CIHFHADBEEN_EHFEKJGMMPG_OFFSET UNITYSDK_OFFSET(0xE545900)
#define CIHFHADBEEN_EJOEBMLDKKB_OFFSET UNITYSDK_OFFSET(0xE547F40)
#define CIHFHADBEEN_FHEBAMAAGPD_OFFSET UNITYSDK_OFFSET(0xE547B00)
#define CIHFHADBEEN_FJGLNPIJLOH_OFFSET UNITYSDK_OFFSET(0xE547800)
#define CIHFHADBEEN_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xE548F90)
#define CIHFHADBEEN_GLBNHFKDBFO_OFFSET UNITYSDK_OFFSET(0xE545EF0)
#define CIHFHADBEEN_HJLGMAOIONF_OFFSET UNITYSDK_OFFSET(0xE5474A0)
#define CIHFHADBEEN_HKLCKJEOOAI_OFFSET UNITYSDK_OFFSET(0xE547980)
#define CIHFHADBEEN_HOBCJKNLMGF_OFFSET UNITYSDK_OFFSET(0xE547640)
#define CIHFHADBEEN_IBFMGHKJAGF_OFFSET UNITYSDK_OFFSET(0xE5458A0)
#define CIHFHADBEEN_INLELPPAJKD_OFFSET UNITYSDK_OFFSET(0xE547C80)
#define CIHFHADBEEN_IPMGACIGPOE_OFFSET UNITYSDK_OFFSET(0xE547D90)
#define CIHFHADBEEN_JBBPFHNIKNH_OFFSET UNITYSDK_OFFSET(0xE547240)
#define CIHFHADBEEN_JKNIBKEGJBF_OFFSET UNITYSDK_OFFSET(0xE5480F0)
#define CIHFHADBEEN_JMFPBHMJJIJ_OFFSET UNITYSDK_OFFSET(0xE5461D0)
#define CIHFHADBEEN_JNJKGKLBCNI_OFFSET UNITYSDK_OFFSET(0xE546D10)
#define CIHFHADBEEN_KBCNINCDBLP_OFFSET UNITYSDK_OFFSET(0xE5470F0)
#define CIHFHADBEEN_KCJPBICKMIA_OFFSET UNITYSDK_OFFSET(0xE547A40)
#define CIHFHADBEEN_KHCBFBGMKBJ_OFFSET UNITYSDK_OFFSET(0xE5483F0)
#define CIHFHADBEEN_KMAGNFLJNGE_OFFSET UNITYSDK_OFFSET(0xE5464F0)
#define CIHFHADBEEN_KMKEGNFJIOI_OFFSET UNITYSDK_OFFSET(0xE546440)
#define CIHFHADBEEN_KOGOJEIKDFI_OFFSET UNITYSDK_OFFSET(0xE548330)
#define CIHFHADBEEN_KPOMPHJDCCD_OFFSET UNITYSDK_OFFSET(0xE546D60)
#define CIHFHADBEEN_LBBCPHPEHIO_OFFSET UNITYSDK_OFFSET(0xE546660)
#define CIHFHADBEEN_LBPHINKONCH_OFFSET UNITYSDK_OFFSET(0xE546CC0)
#define CIHFHADBEEN_MJCCEAFDBHF_OFFSET UNITYSDK_OFFSET(0xE547340)
#define CIHFHADBEEN_NNMBNFKDGIC_OFFSET UNITYSDK_OFFSET(0xE546080)
#define CIHFHADBEEN_NPEEPDCMPOL_OFFSET UNITYSDK_OFFSET(0xE547790)
#define CIHFHADBEEN_OAJCDLOOFDG_OFFSET UNITYSDK_OFFSET(0xE547730)
#define CIHFHADBEEN_OGPAMKGAGJF_OFFSET UNITYSDK_OFFSET(0xE546270)
#define CIHFHADBEEN_OMNOCGOKIDP_OFFSET UNITYSDK_OFFSET(0xE545C40)
#define CIHFHADBEEN_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xE545060)
#define CIHFHADBEEN_ONRETURN_OFFSET UNITYSDK_OFFSET(0xE545510)
#define CIHFHADBEEN_PDCHEOHHDMJ_OFFSET UNITYSDK_OFFSET(0xE5472E0)
#define CIHFHADBEEN_PDNNFNEDIHN_OFFSET UNITYSDK_OFFSET(0xE546A00)
#define CIHFHADBEEN_PGJCICOEMID_OFFSET UNITYSDK_OFFSET(0xE5481B0)
#define CIHFHADBEEN__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xE2D5500)
#define CIHFHADBEEN__ONBIND_OFFSET UNITYSDK_OFFSET(0xE545560)
#define CIHFHADBEEN__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xE2D5600)
#define CIHFHADBEEN__ONTICK_OFFSET UNITYSDK_OFFSET(0xE5478B0)
#define CIHFHADBEEN__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE5450C0)

inline static constexpr unsigned int CIHFHADBEEN_TypeDefinitionIndex = 74590;

	class CIHFHADBEEN : public ::FMPCODLIOLG
	{
	public:
		::EELDIPDFMNB* GBJFOAPCOGB; // 0x68
		::DCGIDEKLGAJ* OKHDAMMMMLI; // 0x70
		::HLEMIOKBLML* IIEBIBMCGNB; // 0x78
		::UnityEngine::UI::Text* NOPPGJEMCPM; // 0x80
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x88
		::UnityEngine::Transform* PJBEBENBCAL; // 0x90
		::UnityEngine::UI::Text* MNNOKJCEOME; // 0x98
		::UnityEngine::Animation* DEKAILBIHEM; // 0xA0
		::UnityEngine::Color MKGFHLODOGJ; // 0xA8
		::UnityEngine::Color KONOIBAIJLP; // 0xB8
		::System::Boolean ELDELIKOKFF; // 0xC8
		::System::Byte _padding0[0x3];
		::UnityEngine::Color EMFMJHGCGGO; // 0xCC
		::System::Single NCDEHGBPMFC; // 0xDC
		::System::Single EJODMPPDFPE; // 0xE0
		::System::Single HHPNEFNNMJE; // 0xE4
		::UnityEngine::Color LBKNLANLLPM; // 0xE8
		::UnityEngine::Color KOONDAECICP; // 0xF8
		::System::Single IFOIKJADBIA; // 0x108
		::System::Byte _padding1[0x4];
		::RPG::GameCore::FixPoint JOLILOPDAKD; // 0x110
		::UnityEngine::Color PPLOPNFNEDE; // 0x118
		::RPG::GameCore::FixPoint HNJALNDGMFC; // 0x128
		// static const ::System::Object EFLLOMHDLLO; // 0x0
		// static const ::System::String* IALFONPILCN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_CTOR_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + CIHFHADBEEN__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_ONACQUIRE_OFFSET))(this, a1);
		}

		::System::Void OnReturn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_ONRETURN_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN__SETUPVIEW_OFFSET))(this);
		}

		::System::Void AGIJFEPDKMM(::RPG::GameCore::AbilityCurrentHPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityCurrentHPChange*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_AGIJFEPDKMM_OFFSET))(this, a1);
		}

		::System::Void CLLJFELLOBF(::RPG::GameCore::AbilityMaxHPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityMaxHPChange*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_CLLJFELLOBF_OFFSET))(this, a1);
		}

		::System::Void EDADOIOIJEL(::RPG::GameCore::AbilityDirtyHPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityDirtyHPChange*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_EDADOIOIJEL_OFFSET))(this, a1);
		}

		::System::Void JMFPBHMJJIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_JMFPBHMJJIJ_OFFSET))(this);
		}

		::System::Void OGPAMKGAGJF(::RPG::GameCore::EntityRevive* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::EntityRevive*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_OGPAMKGAGJF_OFFSET))(this, a1);
		}

		::System::Void KMKEGNFJIOI(::RPG::GameCore::LevelCharacterReviveFromRevivable* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelCharacterReviveFromRevivable*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_KMKEGNFJIOI_OFFSET))(this, a1);
		}

		::System::Void KMAGNFLJNGE(::RPG::GameCore::AbilityBeingLimbo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityBeingLimbo*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_KMAGNFLJNGE_OFFSET))(this, a1);
		}

		::System::Void LBBCPHPEHIO(::EFJCLCMOLGO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EFJCLCMOLGO*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_LBBCPHPEHIO_OFFSET))(this, a1);
		}

		::System::Void LBPHINKONCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_LBPHINKONCH_OFFSET))(this);
		}

		::System::Void JNJKGKLBCNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_JNJKGKLBCNI_OFFSET))(this);
		}

		::System::Void KPOMPHJDCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_KPOMPHJDCCD_OFFSET))(this);
		}

		::System::Void EBPDLMBPLBL(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_EBPDLMBPLBL_OFFSET))(this, a1);
		}

		::System::Void DMAOAKCPNAA(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_DMAOAKCPNAA_OFFSET))(this, a1);
		}

		::System::Void KBCNINCDBLP(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_KBCNINCDBLP_OFFSET))(this, a1);
		}

		::System::Void DFJOJCBFFAM(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_DFJOJCBFFAM_OFFSET))(this, a1);
		}

		::System::Void JBBPFHNIKNH(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_JBBPFHNIKNH_OFFSET))(this, a1);
		}

		::System::Boolean PDCHEOHHDMJ(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_PDCHEOHHDMJ_OFFSET))(this, a1);
		}

		::System::Void PDNNFNEDIHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_PDNNFNEDIHN_OFFSET))(this);
		}

		::System::Void EHFEKJGMMPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_EHFEKJGMMPG_OFFSET))(this);
		}

		::System::Void IBFMGHKJAGF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIHFHADBEEN_IBFMGHKJAGF_OFFSET))(this, a1);
		}

		::System::Void OMNOCGOKIDP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIHFHADBEEN_OMNOCGOKIDP_OFFSET))(this, a1);
		}

		::System::Single CDLBPIDKIIB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_CDLBPIDKIIB_OFFSET))(this);
		}

		::System::Void HOBCJKNLMGF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIHFHADBEEN_HOBCJKNLMGF_OFFSET))(this, a1);
		}

		::System::Void NNMBNFKDGIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_NNMBNFKDGIC_OFFSET))(this);
		}

		::System::Boolean OAJCDLOOFDG(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIHFHADBEEN_OAJCDLOOFDG_OFFSET))(this, a1);
		}

		::System::Void GLBNHFKDBFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_GLBNHFKDBFO_OFFSET))(this);
		}

		::System::Void NPEEPDCMPOL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIHFHADBEEN_NPEEPDCMPOL_OFFSET))(this, a1);
		}

		::System::Void HJLGMAOIONF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIHFHADBEEN_HJLGMAOIONF_OFFSET))(this, a1);
		}

		::System::Void FJGLNPIJLOH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIHFHADBEEN_FJGLNPIJLOH_OFFSET))(this, a1);
		}

		::System::Void MJCCEAFDBHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_MJCCEAFDBHF_OFFSET))(this);
		}

		::System::Void APHAMGIHNNO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIHFHADBEEN_APHAMGIHNNO_OFFSET))(this, a1);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIHFHADBEEN__ONTICK_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint CDBIMDODKIL()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_CDBIMDODKIL_OFFSET))(this);
		}

		::System::Void HKLCKJEOOAI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_HKLCKJEOOAI_OFFSET))(this, a1);
		}

		::System::Void KCJPBICKMIA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_KCJPBICKMIA_OFFSET))(this, a1);
		}

		::System::Void FHEBAMAAGPD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_FHEBAMAAGPD_OFFSET))(this, a1);
		}

		::System::Void AIKDLOJOJOC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_AIKDLOJOJOC_OFFSET))(this, a1);
		}

		::System::Void INLELPPAJKD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_INLELPPAJKD_OFFSET))(this, a1);
		}

		::System::Void IPMGACIGPOE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_IPMGACIGPOE_OFFSET))(this, a1);
		}

		::System::Void ABLDFEINJOP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_ABLDFEINJOP_OFFSET))(this, a1);
		}

		::System::Void EJOEBMLDKKB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_EJOEBMLDKKB_OFFSET))(this, a1);
		}

		::System::Void DDCDDLKFKNI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_DDCDDLKFKNI_OFFSET))(this, a1);
		}

		::System::Void JKNIBKEGJBF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_JKNIBKEGJBF_OFFSET))(this, a1);
		}

		::System::Void PGJCICOEMID(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_PGJCICOEMID_OFFSET))(this, a1);
		}

		::System::Void BBPGKAAAHCH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_BBPGKAAAHCH_OFFSET))(this, a1);
		}

		::System::Void KOGOJEIKDFI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_KOGOJEIKDFI_OFFSET))(this, a1);
		}

		::System::Void KHCBFBGMKBJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIHFHADBEEN_KHCBFBGMKBJ_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFHADBEEN_GET_HASTICK_OFFSET))(this);
		}

	};
