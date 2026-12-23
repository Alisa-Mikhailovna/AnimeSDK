#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/MonsterStanceBarStyle.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/IGKFNIEJGLM.h"
class BHBNAJMBAHO;
class CDKKPFHIFLA;
class DCGIDEKLGAJ;
class GAGGKGFMFPG;
class PMGOFCCJEDE;
namespace RPG::Client { class LocalizedText; }
namespace RPG::GameCore { class AbilityCurrentStanceChange; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace RPG::GameCore { class TurnBasedAbilityComponent; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define HAOCAPILIGF_AGBFAOFEIEA_OFFSET UNITYSDK_OFFSET(0x17641FC0)
#define HAOCAPILIGF_AIOJNOHDCDM_OFFSET UNITYSDK_OFFSET(0x176418F0)
#define HAOCAPILIGF_AMPJJPMINPN_OFFSET UNITYSDK_OFFSET(0x17640130)
#define HAOCAPILIGF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x17643410)
#define HAOCAPILIGF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x176436B0)
#define HAOCAPILIGF_BJHKJBMJEJN_OFFSET UNITYSDK_OFFSET(0x17641EB0)
#define HAOCAPILIGF_CAKAEHGIHHO_OFFSET UNITYSDK_OFFSET(0x17641A00)
#define HAOCAPILIGF_CCJBBIOCLIM_OFFSET UNITYSDK_OFFSET(0x17641680)
#define HAOCAPILIGF_CIINDFONDLC_OFFSET UNITYSDK_OFFSET(0x17642300)
#define HAOCAPILIGF_CNDBBJJHMOF_OFFSET UNITYSDK_OFFSET(0x1763FBA0)
#define HAOCAPILIGF_CTOR_OFFSET UNITYSDK_OFFSET(0x17643920)
#define HAOCAPILIGF_DBIEEPLDOGP_OFFSET UNITYSDK_OFFSET(0x176403B0)
#define HAOCAPILIGF_DDCDDLKFKNI_OFFSET UNITYSDK_OFFSET(0x17643230)
#define HAOCAPILIGF_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0x176430B0)
#define HAOCAPILIGF_DGGDFIKDJND_OFFSET UNITYSDK_OFFSET(0x17641F10)
#define HAOCAPILIGF_EHDGLEDIFNN_OFFSET UNITYSDK_OFFSET(0x17642D60)
#define HAOCAPILIGF_EJDBGGKGPJD_OFFSET UNITYSDK_OFFSET(0x176424E0)
#define HAOCAPILIGF_EKNDGDHELDM_OFFSET UNITYSDK_OFFSET(0x17640DD0)
#define HAOCAPILIGF_EPPICCENEHE_OFFSET UNITYSDK_OFFSET(0x17642EA0)
#define HAOCAPILIGF_FCEHPGJKPEN_OFFSET UNITYSDK_OFFSET(0x17640F80)
#define HAOCAPILIGF_FFEKHOKHAJN_OFFSET UNITYSDK_OFFSET(0x17642AF0)
#define HAOCAPILIGF_GANONNBLMBC_OFFSET UNITYSDK_OFFSET(0x17641630)
#define HAOCAPILIGF_GCFJKNOPOJP_OFFSET UNITYSDK_OFFSET(0x17642100)
#define HAOCAPILIGF_GOFEAGLOPFJ_OFFSET UNITYSDK_OFFSET(0x17642C20)
#define HAOCAPILIGF_HEEDDMNBJFG_OFFSET UNITYSDK_OFFSET(0x1763FFE0)
#define HAOCAPILIGF_HEKAONCELEP_OFFSET UNITYSDK_OFFSET(0x17642620)
#define HAOCAPILIGF_HEPIBMIGHAC_OFFSET UNITYSDK_OFFSET(0x17642020)
#define HAOCAPILIGF_IDGENCGNNNL_OFFSET UNITYSDK_OFFSET(0x17642DE0)
#define HAOCAPILIGF_IMOBCCPHHDL_OFFSET UNITYSDK_OFFSET(0x17642360)
#define HAOCAPILIGF_IOMPOJEKJOJ_OFFSET UNITYSDK_OFFSET(0x17640090)
#define HAOCAPILIGF_JFIDDAEECPA_OFFSET UNITYSDK_OFFSET(0x17643170)
#define HAOCAPILIGF_JFKPJMNHBPG_OFFSET UNITYSDK_OFFSET(0x17642A70)
#define HAOCAPILIGF_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x17640D10)
#define HAOCAPILIGF_JKNNPOOOINO_OFFSET UNITYSDK_OFFSET(0x176402F0)
#define HAOCAPILIGF_JPHGHAGMEEI_OFFSET UNITYSDK_OFFSET(0x17642F60)
#define HAOCAPILIGF_KGJOGPABLEN_OFFSET UNITYSDK_OFFSET(0x176406A0)
#define HAOCAPILIGF_KHNLCACKMAH_OFFSET UNITYSDK_OFFSET(0x17643020)
#define HAOCAPILIGF_KJNODBEBNBO_OFFSET UNITYSDK_OFFSET(0x17641CE0)
#define HAOCAPILIGF_KOLBHPFLGHN_OFFSET UNITYSDK_OFFSET(0x176421E0)
#define HAOCAPILIGF_LBPHINKONCH_OFFSET UNITYSDK_OFFSET(0x17641C90)
#define HAOCAPILIGF_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0x176419A0)
#define HAOCAPILIGF_LDKMKOGIADC_OFFSET UNITYSDK_OFFSET(0x17642CF0)
#define HAOCAPILIGF_LGKMLNKILEO_OFFSET UNITYSDK_OFFSET(0x176413C0)
#define HAOCAPILIGF_LIDKFDENKAP_OFFSET UNITYSDK_OFFSET(0x1763F890)
#define HAOCAPILIGF_MAMPCDKHKKB_OFFSET UNITYSDK_OFFSET(0x17641B10)
#define HAOCAPILIGF_MPFBHIGKDHI_OFFSET UNITYSDK_OFFSET(0x17641090)
#define HAOCAPILIGF_MPKLJEEJMBM_OFFSET UNITYSDK_OFFSET(0x176417E0)
#define HAOCAPILIGF_NENIICLLPBF_OFFSET UNITYSDK_OFFSET(0x17642170)
#define HAOCAPILIGF_NMJFANMBGAA_OFFSET UNITYSDK_OFFSET(0x1763FB20)
#define HAOCAPILIGF_OFJPMMBPCJH_OFFSET UNITYSDK_OFFSET(0x176432F0)
#define HAOCAPILIGF_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x1763F830)
#define HAOCAPILIGF_ONRETURN_OFFSET UNITYSDK_OFFSET(0x1763FAD0)
#define HAOCAPILIGF_PACMLALABLN_OFFSET UNITYSDK_OFFSET(0x17640550)
#define HAOCAPILIGF_PCIGGGFIONB_OFFSET UNITYSDK_OFFSET(0x17642B50)
#define HAOCAPILIGF__INITVARONCE_OFFSET UNITYSDK_OFFSET(0x1763FD40)
#define HAOCAPILIGF__ONBIND_OFFSET UNITYSDK_OFFSET(0x1763F400)
#define HAOCAPILIGF__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x17640E50)
#define HAOCAPILIGF__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1763FBF0)
#define HAOCAPILIGF__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1763F9A0)

inline static constexpr unsigned int HAOCAPILIGF_TypeDefinitionIndex = 75035;

	class HAOCAPILIGF : public ::FMPCODLIOLG
	{
	public:
		::RPG::GameCore::TurnBasedAbilityComponent* PEPAJDNHBNF; // 0x68
		::UnityEngine::Animation* KHONICBMFBP; // 0x70
		::GAGGKGFMFPG* DGIKLFJCEJF; // 0x78
		::RPG::Client::LocalizedText* OCFIEADGJKH; // 0x80
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x88
		::DCGIDEKLGAJ* OJHPCBCOMPH; // 0x90
		::BHBNAJMBAHO* INFKHFPPPCN; // 0x98
		::GAGGKGFMFPG* NEJJFGIHHCP; // 0xA0
		::UnityEngine::Animation* HEOEAFHGHDG; // 0xA8
		::CDKKPFHIFLA* NMMGIDOGGGD; // 0xB0
		::DCGIDEKLGAJ* HIDPNDPKDLG; // 0xB8
		::DCGIDEKLGAJ* BBKDNMLIICL; // 0xC0
		::UnityEngine::RectTransform* LLNGAJECOOL; // 0xC8
		::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0xD0
		::RPG::GameCore::FixPoint KJLPKLMOMKN; // 0xD8
		::UnityEngine::Color BGHEJIGECIL; // 0xE0
		::System::Int32 OJJEBIJFLLD; // 0xF0
		::System::Int32 KIGHKNPHMEN; // 0xF4
		::UnityEngine::Color DAJIAPPOMCL; // 0xF8
		::UnityEngine::Color BNKKPLOJKGM; // 0x108
		::UnityEngine::Color KBAHMFAPDAD; // 0x118
		::UnityEngine::Color NIFOJHMGDDB; // 0x128
		::RPG::GameCore::MonsterStanceBarStyle MMCFCBMDGEK; // 0x138
		::System::Boolean HAKHCANCCKK; // 0x13C
		::System::Boolean NCMNAEHAPNO; // 0x13D
		::System::Byte _padding0[0x2];
		::UnityEngine::Color FLNEDEJLHLP; // 0x140
		::System::Int32 CHDBNDLPHME; // 0x150
		// static const ::System::String* LNHLGCMJABG; // 0x0
		// static const ::System::String* CGNDHBLOIKM; // 0x0
		// static const ::System::String* GAMHLBANFDL; // 0x0
		// static const ::System::String* IIOMNNKJGPJ; // 0x0
		// static const ::System::String* EAJKGNAPKHN; // 0x0
		// static const ::System::String* KPMJJJCDJNB; // 0x0
		// static const ::System::String* LABPEJLGDAM; // 0x0
		// static const ::System::String* LKKKDAPPCFF; // 0x0
		// static const ::System::String* LNBMIHGDCPM; // 0x0
		// static const ::System::String* MHBGCAOKCOE; // 0x0
		// static const ::System::Object MILMLKGBOGF; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF__ONBIND_OFFSET))(this);
		}

		::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_ONACQUIRE_OFFSET))(this, a1);
		}

		::System::Void OnReturn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_ONRETURN_OFFSET))(this);
		}

		::System::Void NMJFANMBGAA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HAOCAPILIGF_NMJFANMBGAA_OFFSET))(this, a1);
		}

		::System::Void CNDBBJJHMOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_CNDBBJJHMOF_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + HAOCAPILIGF__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF__INITVARONCE_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HAOCAPILIGF_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF__ONDISPOSE_OFFSET))(this);
		}

		::System::Void FCEHPGJKPEN(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_FCEHPGJKPEN_OFFSET))(this, a1);
		}

		::System::Void MPFBHIGKDHI(::RPG::GameCore::AbilityCurrentStanceChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityCurrentStanceChange*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_MPFBHIGKDHI_OFFSET))(this, a1);
		}

		::System::Void MPKLJEEJMBM(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_MPKLJEEJMBM_OFFSET))(this, a1);
		}

		::System::Void AIOJNOHDCDM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_AIOJNOHDCDM_OFFSET))(this);
		}

		::System::Void LCJLLGBJENF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_LCJLLGBJENF_OFFSET))(this);
		}

		::System::Void CAKAEHGIHHO(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_CAKAEHGIHHO_OFFSET))(this, a1);
		}

		::System::Void LBPHINKONCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_LBPHINKONCH_OFFSET))(this);
		}

		::System::Void BJHKJBMJEJN(::PMGOFCCJEDE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PMGOFCCJEDE*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_BJHKJBMJEJN_OFFSET))(this, a1);
		}

		::System::Void LIDKFDENKAP(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_LIDKFDENKAP_OFFSET))(this, a1);
		}

		::System::Void DGGDFIKDJND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_DGGDFIKDJND_OFFSET))(this);
		}

		::System::Void IOMPOJEKJOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_IOMPOJEKJOJ_OFFSET))(this);
		}

		::System::Boolean AGBFAOFEIEA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_AGBFAOFEIEA_OFFSET))(this);
		}

		::System::Void JKNNPOOOINO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_JKNNPOOOINO_OFFSET))(this);
		}

		::System::Void LGKMLNKILEO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HAOCAPILIGF_LGKMLNKILEO_OFFSET))(this, a1);
		}

		::System::Void HEPIBMIGHAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_HEPIBMIGHAC_OFFSET))(this);
		}

		::System::Boolean GANONNBLMBC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_GANONNBLMBC_OFFSET))(this);
		}

		::System::Void CCJBBIOCLIM(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + HAOCAPILIGF_CCJBBIOCLIM_OFFSET))(this, a1);
		}

		::System::Void KOLBHPFLGHN(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HAOCAPILIGF_KOLBHPFLGHN_OFFSET))(this, a1, a2);
		}

		::System::Void CIINDFONDLC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_CIINDFONDLC_OFFSET))(this);
		}

		::System::Void IMOBCCPHHDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_IMOBCCPHHDL_OFFSET))(this);
		}

		::System::Void KJNODBEBNBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_KJNODBEBNBO_OFFSET))(this);
		}

		::System::Boolean DBIEEPLDOGP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_DBIEEPLDOGP_OFFSET))(this);
		}

		::System::Void PACMLALABLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_PACMLALABLN_OFFSET))(this);
		}

		::System::Void HEKAONCELEP(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + HAOCAPILIGF_HEKAONCELEP_OFFSET))(this, a1);
		}

		::System::Void MAMPCDKHKKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_MAMPCDKHKKB_OFFSET))(this);
		}

		::System::Void AMPJJPMINPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_AMPJJPMINPN_OFFSET))(this);
		}

		::System::Void LDKMKOGIADC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HAOCAPILIGF_LDKMKOGIADC_OFFSET))(this, a1);
		}

		::System::Void HEEDDMNBJFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_HEEDDMNBJFG_OFFSET))(this);
		}

		::System::Void PCIGGGFIONB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HAOCAPILIGF_PCIGGGFIONB_OFFSET))(this, a1);
		}

		::System::Void GOFEAGLOPFJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HAOCAPILIGF_GOFEAGLOPFJ_OFFSET))(this, a1);
		}

		::System::Void EKNDGDHELDM(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + HAOCAPILIGF_EKNDGDHELDM_OFFSET))(this, a1, a2);
		}

		::System::Void GCFJKNOPOJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_GCFJKNOPOJP_OFFSET))(this);
		}

		::System::Void NENIICLLPBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_NENIICLLPBF_OFFSET))(this);
		}

		::System::Void JFKPJMNHBPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_JFKPJMNHBPG_OFFSET))(this);
		}

		::System::Void FFEKHOKHAJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_FFEKHOKHAJN_OFFSET))(this);
		}

		::System::Boolean EJDBGGKGPJD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_EJDBGGKGPJD_OFFSET))(this);
		}

		::System::Void KGJOGPABLEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_KGJOGPABLEN_OFFSET))(this);
		}

		::System::Boolean EHDGLEDIFNN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_EHDGLEDIFNN_OFFSET))(this);
		}

		::System::Void IDGENCGNNNL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_IDGENCGNNNL_OFFSET))(this, a1);
		}

		::System::Void EPPICCENEHE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_EPPICCENEHE_OFFSET))(this, a1);
		}

		::System::Void JPHGHAGMEEI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_JPHGHAGMEEI_OFFSET))(this, a1);
		}

		::System::Void KHNLCACKMAH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_KHNLCACKMAH_OFFSET))(this, a1);
		}

		::System::Void DGBGEJOLBEO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_DGBGEJOLBEO_OFFSET))(this, a1);
		}

		::System::Void JFIDDAEECPA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_JFIDDAEECPA_OFFSET))(this, a1);
		}

		::System::Void DDCDDLKFKNI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_DDCDDLKFKNI_OFFSET))(this, a1);
		}

		::System::Void OFJPMMBPCJH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_OFJPMMBPCJH_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
