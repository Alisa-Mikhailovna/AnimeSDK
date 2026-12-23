#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
#include "unitysdk/RPG/GameCore/BoolEx.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/TurnState.h"
class DCGIDEKLGAJ;
class EFJCLCMOLGO;
class KANKEPCJION;
class OPCJCLBGKOK_HEDIGGBDCJN;
class OPCJCLBGKOK_OHIMDLGGKBD;
namespace RPG::GameCore { class AbilityCurrentHPChange; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SkillData; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class SmoothMask; }
namespace UnityEngine::UI { class Text; }

#define OPCJCLBGKOK_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0xD0ACCF0)
#define OPCJCLBGKOK_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD0AEE10)
#define OPCJCLBGKOK_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD0AF070)
#define OPCJCLBGKOK_BEJHCPALMIP_OFFSET UNITYSDK_OFFSET(0xD0AD900)
#define OPCJCLBGKOK_BHLNLJFKCFH_OFFSET UNITYSDK_OFFSET(0xD0AC520)
#define OPCJCLBGKOK_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xD0ACC70)
#define OPCJCLBGKOK_CDBIMDODKIL_OFFSET UNITYSDK_OFFSET(0xD0AC080)
#define OPCJCLBGKOK_COCGEFLBNJP_OFFSET UNITYSDK_OFFSET(0xD0AD450)
#define OPCJCLBGKOK_CTOR_OFFSET UNITYSDK_OFFSET(0xD0AF2E0)
#define OPCJCLBGKOK_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0xD0ACDF0)
#define OPCJCLBGKOK_DBLJDELIPBL_OFFSET UNITYSDK_OFFSET(0xD0ACF40)
#define OPCJCLBGKOK_DDCDDLKFKNI_OFFSET UNITYSDK_OFFSET(0xD0AEAE0)
#define OPCJCLBGKOK_DDGEOLCKKEB_OFFSET UNITYSDK_OFFSET(0xD0AC980)
#define OPCJCLBGKOK_DFPDIGIDFEH_OFFSET UNITYSDK_OFFSET(0xD0ACEF0)
#define OPCJCLBGKOK_DMGIBFFHADM_OFFSET UNITYSDK_OFFSET(0xD0AED20)
#define OPCJCLBGKOK_EBGOCKDGCOB_OFFSET UNITYSDK_OFFSET(0xD0ADEF0)
#define OPCJCLBGKOK_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xD0AC120)
#define OPCJCLBGKOK_EDFDIAKEGIK_OFFSET UNITYSDK_OFFSET(0xD0AC1C0)
#define OPCJCLBGKOK_EFEOOCNOIBB_OFFSET UNITYSDK_OFFSET(0xD0AC280)
#define OPCJCLBGKOK_EGAOMMJKKKM_OFFSET UNITYSDK_OFFSET(0xD0AD970)
#define OPCJCLBGKOK_EOGIPEEFJGE_OFFSET UNITYSDK_OFFSET(0xD0ACFE0)
#define OPCJCLBGKOK_FKJHBIFMAPG_OFFSET UNITYSDK_OFFSET(0xD0AD0E0)
#define OPCJCLBGKOK_FMCAGGANLDF_OFFSET UNITYSDK_OFFSET(0xD0AD1E0)
#define OPCJCLBGKOK_FPLCNNFFJBF_OFFSET UNITYSDK_OFFSET(0xD0AC3B0)
#define OPCJCLBGKOK_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xD0AF2A0)
#define OPCJCLBGKOK_GKEPAJMIGJB_OFFSET UNITYSDK_OFFSET(0xD0ABFB0)
#define OPCJCLBGKOK_GNHIMAJIIPK_OFFSET UNITYSDK_OFFSET(0xD0AD060)
#define OPCJCLBGKOK_HDFBOEFIJHP_OFFSET UNITYSDK_OFFSET(0xD0AE9F0)
#define OPCJCLBGKOK_HOFENPBMPIO_OFFSET UNITYSDK_OFFSET(0xD0AE810)
#define OPCJCLBGKOK_INCDHMPLKCF_OFFSET UNITYSDK_OFFSET(0xD0AC000)
#define OPCJCLBGKOK_JKNIBKEGJBF_OFFSET UNITYSDK_OFFSET(0xD0AEBA0)
#define OPCJCLBGKOK_JNJKGKLBCNI_OFFSET UNITYSDK_OFFSET(0xD0AE220)
#define OPCJCLBGKOK_KDPHGMIBKID_OFFSET UNITYSDK_OFFSET(0xD0AE6E0)
#define OPCJCLBGKOK_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xD0ACF90)
#define OPCJCLBGKOK_KPOMPHJDCCD_OFFSET UNITYSDK_OFFSET(0xD0AE270)
#define OPCJCLBGKOK_LBPHINKONCH_OFFSET UNITYSDK_OFFSET(0xD0AE1D0)
#define OPCJCLBGKOK_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xD0ACE90)
#define OPCJCLBGKOK_MMHCBPNHBOF_OFFSET UNITYSDK_OFFSET(0xD0AD290)
#define OPCJCLBGKOK_NCIPJHDCOOB_OFFSET UNITYSDK_OFFSET(0xD0AD550)
#define OPCJCLBGKOK_NENEAJEIMGO_OFFSET UNITYSDK_OFFSET(0xD0AE640)
#define OPCJCLBGKOK_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xD0ACB10)
#define OPCJCLBGKOK_NKLNKEMFHIH_OFFSET UNITYSDK_OFFSET(0xD0AC7A0)
#define OPCJCLBGKOK_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0xD0ACA50)
#define OPCJCLBGKOK_PCLJPABFGIL_OFFSET UNITYSDK_OFFSET(0xD0AE8D0)
#define OPCJCLBGKOK_PDNNFNEDIHN_OFFSET UNITYSDK_OFFSET(0xD0AD610)
#define OPCJCLBGKOK_PGJCICOEMID_OFFSET UNITYSDK_OFFSET(0xD0AEC60)
#define OPCJCLBGKOK_PHDJBFPPJOO_OFFSET UNITYSDK_OFFSET(0xD0AE2C0)
#define OPCJCLBGKOK__ONBIND_OFFSET UNITYSDK_OFFSET(0xD0AB8C0)
#define OPCJCLBGKOK__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD0AC0D0)
#define OPCJCLBGKOK__ONTICK_OFFSET UNITYSDK_OFFSET(0xD0AC320)
#define OPCJCLBGKOK__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD0AC220)

inline static constexpr unsigned int OPCJCLBGKOK_TypeDefinitionIndex = 75143;

	class OPCJCLBGKOK : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Text* GJPKBJKIIGF; // 0x68
		::IGKFNIEJGLM PMECLILMEDH; // 0x70
		::UnityEngine::Animation* HKJPONPDGMI; // 0x78
		::UnityEngine::UI::SmoothMask* KDJBJNGFMPD; // 0x80
		::UnityEngine::Animator* KCOAILOHDND; // 0x88
		::UnityEngine::Animation* FAGFDJKEHLG; // 0x90
		::KANKEPCJION* HPADAGJIHAO; // 0x98
		::UnityEngine::Animation* HKDDHDHDFCN; // 0xA0
		::UnityEngine::Transform* LNGNJJHELFJ; // 0xA8
		::UnityEngine::Animation* HOKDKAJNJHE; // 0xB0
		::UnityEngine::RectTransform* LGKAEOGGFFI; // 0xB8
		::UnityEngine::Animation* JKNOICHNHMP; // 0xC0
		::DCGIDEKLGAJ* COLCPHDGNDI; // 0xC8
		::UnityEngine::Transform* AIDIMEHEEMI; // 0xD0
		::Il2CppArray<::System::Int32>* APCHOOMCGFG; // 0xD8
		::UnityEngine::UI::Text* FKKMPGMCJPH; // 0xE0
		::DCGIDEKLGAJ* FFLIJDPLEEM; // 0xE8
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0xF0
		::System::Single ECKHLDBHKIB; // 0xF8
		::System::Single FGPOFDJIDNN; // 0xFC
		::RPG::GameCore::TurnState BCCAIOOALKJ; // 0x100
		::System::Single COIMPBBJNKF; // 0x104
		::RPG::GameCore::FixPoint HNJALNDGMFC; // 0x108
		::System::Boolean CBBPCJGMHKL; // 0x110
		::System::Boolean DNLDAFGBDIN; // 0x111
		::System::Boolean FMNEEONAMNO; // 0x112
		::System::Byte _padding0[0x1];
		::System::Int32 GFHDLBGOKFC; // 0x114
		::RPG::GameCore::BoolEx DDNJPGHODOJ; // 0x118
		::System::Single IPAANEANNMO; // 0x11C
		::System::Int32 BDFGCADHMHE; // 0x120
		::System::Single NMPFKHDFDDP; // 0x124
		::System::Single IGDELKEOGFB; // 0x128
		::System::Int32 PLPFEPFJNNI; // 0x12C
		::System::Single ACCNCLAPBJB; // 0x130
		::System::Int32 NLCNGDOMMKP; // 0x134
		::RPG::GameCore::FixPoint JOLILOPDAKD; // 0x138
		// static const ::System::String* IALFONPILCN; // 0x0
		// static const ::System::String* FKDBAGKODGL; // 0x0
		// static const ::System::Object KIMNFENLOGP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK__ONBIND_OFFSET))(this);
		}

		::System::Single GKEPAJMIGJB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_GKEPAJMIGJB_OFFSET))(this);
		}

		::System::Void INCDHMPLKCF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_INCDHMPLKCF_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint CDBIMDODKIL()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_CDBIMDODKIL_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + OPCJCLBGKOK__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void EDFDIAKEGIK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_EDFDIAKEGIK_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPCJCLBGKOK__ONTICK_OFFSET))(this, a1);
		}

		::System::Void FPLCNNFFJBF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_FPLCNNFFJBF_OFFSET))(this, a1);
		}

		::System::Void BHLNLJFKCFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_BHLNLJFKCFH_OFFSET))(this);
		}

		::System::Boolean ODGLEFLLDPI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_ODGLEFLLDPI_OFFSET))(this);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_NJBDJBHEBAN_OFFSET))(this, a1);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_BLILDBCEGFH_OFFSET))(this, a1);
		}

		::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_AFOCNOKBNBH_OFFSET))(this, a1, a2);
		}

		::System::Void DALIOPHDBIP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_DALIOPHDBIP_OFFSET))(this, a1);
		}

		::System::Void LJKADDJPNNP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_LJKADDJPNNP_OFFSET))(this, a1);
		}

		::System::Void DFPDIGIDFEH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_DFPDIGIDFEH_OFFSET))(this, a1);
		}

		::System::Void DBLJDELIPBL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_DBLJDELIPBL_OFFSET))(this, a1);
		}

		::System::Void KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_KKHOMFOPFJA_OFFSET))(this, a1);
		}

		::System::Boolean EOGIPEEFJGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_EOGIPEEFJGE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GNHIMAJIIPK()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_GNHIMAJIIPK_OFFSET))(this);
		}

		::System::Void NKLNKEMFHIH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_NKLNKEMFHIH_OFFSET))(this, a1);
		}

		::System::Void DDGEOLCKKEB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_DDGEOLCKKEB_OFFSET))(this, a1);
		}

		::System::Single FMCAGGANLDF(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_FMCAGGANLDF_OFFSET))(this, a1);
		}

		::System::Single FKJHBIFMAPG(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_FKJHBIFMAPG_OFFSET))(this, a1);
		}

		::System::Void MMHCBPNHBOF(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_MMHCBPNHBOF_OFFSET))(this, a1);
		}

		::System::Void COCGEFLBNJP(::RPG::GameCore::BoolEx a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BoolEx))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_COCGEFLBNJP_OFFSET))(this, a1);
		}

		::System::Void NCIPJHDCOOB(::RPG::GameCore::AbilityCurrentHPChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityCurrentHPChange*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_NCIPJHDCOOB_OFFSET))(this, a1);
		}

		::System::Void BEJHCPALMIP(::OPCJCLBGKOK_OHIMDLGGKBD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OPCJCLBGKOK_OHIMDLGGKBD*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_BEJHCPALMIP_OFFSET))(this, a1);
		}

		::System::Void EGAOMMJKKKM(::EFJCLCMOLGO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EFJCLCMOLGO*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_EGAOMMJKKKM_OFFSET))(this, a1);
		}

		::System::Void EBGOCKDGCOB(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_EBGOCKDGCOB_OFFSET))(this, a1, a2);
		}

		::System::Void PDNNFNEDIHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_PDNNFNEDIHN_OFFSET))(this);
		}

		::System::Void LBPHINKONCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_LBPHINKONCH_OFFSET))(this);
		}

		::System::Void JNJKGKLBCNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_JNJKGKLBCNI_OFFSET))(this);
		}

		::System::Void KPOMPHJDCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_KPOMPHJDCCD_OFFSET))(this);
		}

		::System::Void EFEOOCNOIBB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_EFEOOCNOIBB_OFFSET))(this);
		}

		::System::Void PHDJBFPPJOO(::OPCJCLBGKOK_HEDIGGBDCJN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OPCJCLBGKOK_HEDIGGBDCJN*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_PHDJBFPPJOO_OFFSET))(this, a1);
		}

		::System::Void KDPHGMIBKID(::UnityEngine::Animation* a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_KDPHGMIBKID_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::String* NENEAJEIMGO(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_NENEAJEIMGO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HOFENPBMPIO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_HOFENPBMPIO_OFFSET))(this, a1);
		}

		::System::Void PCLJPABFGIL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_PCLJPABFGIL_OFFSET))(this, a1);
		}

		::System::Void HDFBOEFIJHP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_HDFBOEFIJHP_OFFSET))(this, a1);
		}

		::System::Void DDCDDLKFKNI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_DDCDDLKFKNI_OFFSET))(this, a1);
		}

		::System::Void JKNIBKEGJBF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_JKNIBKEGJBF_OFFSET))(this, a1);
		}

		::System::Void PGJCICOEMID(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_PGJCICOEMID_OFFSET))(this, a1);
		}

		::System::Void DMGIBFFHADM(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_DMGIBFFHADM_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_GET_HASTICK_OFFSET))(this);
		}

	};
