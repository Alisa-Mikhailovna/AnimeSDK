#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/InControl/InputDeviceClass.h"
#include "unitysdk/KIONMEOPGFF_ButtonState.h"
#include "unitysdk/IGKFNIEJGLM.h"
class FMPCODLIOLG;
class KFEEHFMJOKD;
class OBGPJKCJIEC;
class PBLNMBHCNLJ;
namespace RPG::Client { class LongPressEvent; }
namespace RPG::Client { class MonoInControlButton; }
namespace RPG::Client { class MonoInControlTip; }
namespace RPG::GameCore { class AbilityCurrentHPChange; }
namespace RPG::GameCore { class AbilityCurrentSPChange; }
namespace RPG::GameCore { class AbilityMaxHPChange; }
namespace RPG::GameCore { class AbilityMaxSPChange; }
namespace RPG::GameCore { class BattleInstance; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelTurnStateChanged; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define KIONMEOPGFF_AGIJFEPDKMM_OFFSET UNITYSDK_OFFSET(0xC3C6F10)
#define KIONMEOPGFF_AKMGALBKAGP_OFFSET UNITYSDK_OFFSET(0xC3C6460)
#define KIONMEOPGFF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC3C8280)
#define KIONMEOPGFF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC3C85C0)
#define KIONMEOPGFF_BGLCJHDKMMD_OFFSET UNITYSDK_OFFSET(0xC3C7450)
#define KIONMEOPGFF_BIHNFBEKBJJ_OFFSET UNITYSDK_OFFSET(0xC3C7610)
#define KIONMEOPGFF_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0xC3C6AD0)
#define KIONMEOPGFF_CLLJFELLOBF_OFFSET UNITYSDK_OFFSET(0xC3C70D0)
#define KIONMEOPGFF_CTOR_OFFSET UNITYSDK_OFFSET(0xC3C8910)
#define KIONMEOPGFF_DICPMEJINGC_OFFSET UNITYSDK_OFFSET(0xC3C6520)
#define KIONMEOPGFF_DPDOCIHLBOB_OFFSET UNITYSDK_OFFSET(0xC3C6D60)
#define KIONMEOPGFF_EAOGLDEIMJO_OFFSET UNITYSDK_OFFSET(0xC3C81C0)
#define KIONMEOPGFF_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC3C60D0)
#define KIONMEOPGFF_EDFDIAKEGIK_OFFSET UNITYSDK_OFFSET(0xC3C7660)
#define KIONMEOPGFF_EHFEKJGMMPG_OFFSET UNITYSDK_OFFSET(0xC3C6710)
#define KIONMEOPGFF_EJIDIMAJPHO_OFFSET UNITYSDK_OFFSET(0xC3C7B40)
#define KIONMEOPGFF_FAPEGMMCIBM_OFFSET UNITYSDK_OFFSET(0xC3C6E00)
#define KIONMEOPGFF_FGLPIJMMOLG_OFFSET UNITYSDK_OFFSET(0xC3C6BE0)
#define KIONMEOPGFF_FHEBAMAAGPD_OFFSET UNITYSDK_OFFSET(0xC3C8040)
#define KIONMEOPGFF_FHLFDJMAOMA_OFFSET UNITYSDK_OFFSET(0xC3C7AC0)
#define KIONMEOPGFF_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xC3C88D0)
#define KIONMEOPGFF_IFIKIKJCKFK_OFFSET UNITYSDK_OFFSET(0xC3C6E50)
#define KIONMEOPGFF_IHJCDKFFJLF_OFFSET UNITYSDK_OFFSET(0xC3C8100)
#define KIONMEOPGFF_JEDFAMDCGDN_OFFSET UNITYSDK_OFFSET(0xC3C68C0)
#define KIONMEOPGFF_JLDMMLNLEAC_OFFSET UNITYSDK_OFFSET(0xC3C6B70)
#define KIONMEOPGFF_JPAKNOFIKEI_OFFSET UNITYSDK_OFFSET(0xC3C7700)
#define KIONMEOPGFF_KCJPBICKMIA_OFFSET UNITYSDK_OFFSET(0xC3C7F80)
#define KIONMEOPGFF_LHPGDKAEPPI_OFFSET UNITYSDK_OFFSET(0xC3C7EA0)
#define KIONMEOPGFF_LMPEFJNCKBE_OFFSET UNITYSDK_OFFSET(0xC3C7DF0)
#define KIONMEOPGFF_MNLFPHAOAGP_OFFSET UNITYSDK_OFFSET(0xC3C7290)
#define KIONMEOPGFF_NJDMJODMLFF_OFFSET UNITYSDK_OFFSET(0xC3C7E50)
#define KIONMEOPGFF_OAAOHHINHPH_OFFSET UNITYSDK_OFFSET(0xC3C5E10)
#define KIONMEOPGFF_ODHBBFCDGJB_OFFSET UNITYSDK_OFFSET(0xC3C7BC0)
#define KIONMEOPGFF_PNFAHABNEMH_OFFSET UNITYSDK_OFFSET(0xC3C6CB0)
#define KIONMEOPGFF__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC3C5EF0)
#define KIONMEOPGFF__ONBIND_OFFSET UNITYSDK_OFFSET(0xC3C5A10)
#define KIONMEOPGFF__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC3C5E50)
#define KIONMEOPGFF__ONTICK_OFFSET UNITYSDK_OFFSET(0xC3C63A0)
#define KIONMEOPGFF__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC3C6400)

inline static constexpr unsigned int KIONMEOPGFF_TypeDefinitionIndex = 74753;

	class KIONMEOPGFF : public ::FMPCODLIOLG
	{
	public:
		::RPG::Client::LongPressEvent* BDGDKFKOBIM; // 0x68
		::UnityEngine::Transform* JPJBEIHKHKH; // 0x70
		::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x78
		::UnityEngine::UI::Image* AKKDFIICPDP; // 0x80
		::RPG::Client::MonoInControlButton* OKPAHCBDGKF; // 0x88
		::UnityEngine::UI::Image* AFJIGEDHIPO; // 0x90
		::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x98
		::OBGPJKCJIEC* KEINGFPKBBK; // 0xA0
		::UnityEngine::Transform* GHGAKNDLKGM; // 0xA8
		::PBLNMBHCNLJ* KCNKJOMCAHN; // 0xB0
		::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0xB8
		::UnityEngine::UI::Image* HGKAOBOKDPF; // 0xC0
		::RPG::Client::MonoInControlTip* OOBBOFLHLDH; // 0xC8
		::KFEEHFMJOKD* INONCCKFAEH; // 0xD0
		::System::Int32 FFNBLDFFMCN; // 0xD8
		::KIONMEOPGFF_ButtonState DLNIGFGLPLJ; // 0xDC
		// static const ::System::String* DJCBDJMACFH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF__ONBIND_OFFSET))(this);
		}

		::FMPCODLIOLG* OAAOHHINHPH()
		{
			return ((::FMPCODLIOLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_OAAOHHINHPH_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + KIONMEOPGFF__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF__INITVARONCE_OFFSET))(this);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KIONMEOPGFF__ONTICK_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF__SETUPVIEW_OFFSET))(this);
		}

		::System::Void CAGIAMEFOLL(::InControl::InputDeviceClass a1)
		{
			return ((::System::Void(*)(::PVOID, ::InControl::InputDeviceClass))((::PBYTE)hIl2Cpp + KIONMEOPGFF_CAGIAMEFOLL_OFFSET))(this, a1);
		}

		::System::Void FGLPIJMMOLG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIONMEOPGFF_FGLPIJMMOLG_OFFSET))(this, a1);
		}

		::System::Void PNFAHABNEMH(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_PNFAHABNEMH_OFFSET))(this, a1);
		}

		::System::Void FAPEGMMCIBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_FAPEGMMCIBM_OFFSET))(this);
		}

		::System::Void IFIKIKJCKFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_IFIKIKJCKFK_OFFSET))(this);
		}

		::System::Void AGIJFEPDKMM(::RPG::GameCore::AbilityCurrentHPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityCurrentHPChange*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_AGIJFEPDKMM_OFFSET))(this, a1);
		}

		::System::Void CLLJFELLOBF(::RPG::GameCore::AbilityMaxHPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityMaxHPChange*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_CLLJFELLOBF_OFFSET))(this, a1);
		}

		::System::Void MNLFPHAOAGP(::RPG::GameCore::AbilityCurrentSPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityCurrentSPChange*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_MNLFPHAOAGP_OFFSET))(this, a1);
		}

		::System::Void BGLCJHDKMMD(::RPG::GameCore::AbilityMaxSPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityMaxSPChange*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_BGLCJHDKMMD_OFFSET))(this, a1);
		}

		::System::Void BIHNFBEKBJJ(::RPG::GameCore::LevelTurnStateChanged* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelTurnStateChanged*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_BIHNFBEKBJJ_OFFSET))(this, a1);
		}

		::System::Void EDFDIAKEGIK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_EDFDIAKEGIK_OFFSET))(this, a1);
		}

		::System::Void JLDMMLNLEAC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIONMEOPGFF_JLDMMLNLEAC_OFFSET))(this, a1);
		}

		::System::Void DPDOCIHLBOB(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_DPDOCIHLBOB_OFFSET))(this, a1);
		}

		::System::Void JPAKNOFIKEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_JPAKNOFIKEI_OFFSET))(this);
		}

		::System::Void FHLFDJMAOMA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_FHLFDJMAOMA_OFFSET))(this);
		}

		::System::Void EJIDIMAJPHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_EJIDIMAJPHO_OFFSET))(this);
		}

		::System::Void ODHBBFCDGJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_ODHBBFCDGJB_OFFSET))(this);
		}

		::System::Void JEDFAMDCGDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_JEDFAMDCGDN_OFFSET))(this);
		}

		::System::Void LMPEFJNCKBE(::KIONMEOPGFF_ButtonState a1)
		{
			return ((::System::Void(*)(::PVOID, ::KIONMEOPGFF_ButtonState))((::PBYTE)hIl2Cpp + KIONMEOPGFF_LMPEFJNCKBE_OFFSET))(this, a1);
		}

		::System::Void AKMGALBKAGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_AKMGALBKAGP_OFFSET))(this);
		}

		::System::Void EHFEKJGMMPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_EHFEKJGMMPG_OFFSET))(this);
		}

		::System::Void DICPMEJINGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_DICPMEJINGC_OFFSET))(this);
		}

		::KIONMEOPGFF_ButtonState NJDMJODMLFF()
		{
			return ((::KIONMEOPGFF_ButtonState(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_NJDMJODMLFF_OFFSET))(this);
		}

		::System::Void LHPGDKAEPPI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_LHPGDKAEPPI_OFFSET))(this, a1);
		}

		::System::Void KCJPBICKMIA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_KCJPBICKMIA_OFFSET))(this, a1);
		}

		::System::Void FHEBAMAAGPD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_FHEBAMAAGPD_OFFSET))(this, a1);
		}

		::System::Void IHJCDKFFJLF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_IHJCDKFFJLF_OFFSET))(this, a1);
		}

		::System::Void EAOGLDEIMJO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KIONMEOPGFF_EAOGLDEIMJO_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIONMEOPGFF_GET_HASTICK_OFFSET))(this);
		}

	};
