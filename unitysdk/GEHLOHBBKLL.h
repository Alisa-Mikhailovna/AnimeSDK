#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/GEHLOHBBKLL_TweenAnimState.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/IGKFNIEJGLM.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class CNADKCFAIEB;
class DCGIDEKLGAJ;
class EIIJNHOOCOM;
class HGKIKKOLLFA;
class KCMGAIFFBPL;
namespace RPG::Client { class MonsterHPBarStyle; }
namespace RPG::Client { class PluralityHPBarValue; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define GEHLOHBBKLL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x17461CD0)
#define GEHLOHBBKLL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x17461E30)
#define GEHLOHBBKLL_BJKDGIANAFP_OFFSET UNITYSDK_OFFSET(0x17461520)
#define GEHLOHBBKLL_BMEBFCJMAML_OFFSET UNITYSDK_OFFSET(0x17461AC0)
#define GEHLOHBBKLL_CEENCDMHBFB_OFFSET UNITYSDK_OFFSET(0x174611A0)
#define GEHLOHBBKLL_CFOFGDOLFMI_OFFSET UNITYSDK_OFFSET(0x1745FCD0)
#define GEHLOHBBKLL_CMMDKAMBJMJ_OFFSET UNITYSDK_OFFSET(0x17460B30)
#define GEHLOHBBKLL_CTOR_OFFSET UNITYSDK_OFFSET(0x17461FA0)
#define GEHLOHBBKLL_DBBNAHMGBAB_OFFSET UNITYSDK_OFFSET(0x174613D0)
#define GEHLOHBBKLL_DKOAAEMEPAO_OFFSET UNITYSDK_OFFSET(0x17460E00)
#define GEHLOHBBKLL_ECIMAEJHANM_OFFSET UNITYSDK_OFFSET(0x17460D90)
#define GEHLOHBBKLL_EDCHKFCPBIM_OFFSET UNITYSDK_OFFSET(0x17461650)
#define GEHLOHBBKLL_ELGFNIBDJND_OFFSET UNITYSDK_OFFSET(0x17460840)
#define GEHLOHBBKLL_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x1745F800)
#define GEHLOHBBKLL_GDBOALOEFMD_OFFSET UNITYSDK_OFFSET(0x174611F0)
#define GEHLOHBBKLL_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0x17461F60)
#define GEHLOHBBKLL_GFLHLNNLJAJ_OFFSET UNITYSDK_OFFSET(0x17460650)
#define GEHLOHBBKLL_GNHEBIADPJG_OFFSET UNITYSDK_OFFSET(0x17461350)
#define GEHLOHBBKLL_HADKHLGBFLK_OFFSET UNITYSDK_OFFSET(0x17460C10)
#define GEHLOHBBKLL_HBFPFNGAODL_OFFSET UNITYSDK_OFFSET(0x17460E60)
#define GEHLOHBBKLL_HCFFOMKGKIO_OFFSET UNITYSDK_OFFSET(0x17460730)
#define GEHLOHBBKLL_HEAKAJDNCGE_OFFSET UNITYSDK_OFFSET(0x17460D20)
#define GEHLOHBBKLL_ICJANNMKGEA_OFFSET UNITYSDK_OFFSET(0x1745F970)
#define GEHLOHBBKLL_IFAPHDOHABO_OFFSET UNITYSDK_OFFSET(0x17461BE0)
#define GEHLOHBBKLL_ILPMNJHBPEG_OFFSET UNITYSDK_OFFSET(0x174605C0)
#define GEHLOHBBKLL_JAFPEIGHDDE_OFFSET UNITYSDK_OFFSET(0x17460AB0)
#define GEHLOHBBKLL_JFGEHJBDOCD_OFFSET UNITYSDK_OFFSET(0x17461100)
#define GEHLOHBBKLL_JMEFBNHDGGL_OFFSET UNITYSDK_OFFSET(0x174616F0)
#define GEHLOHBBKLL_KPEJODMFHHC_OFFSET UNITYSDK_OFFSET(0x17460550)
#define GEHLOHBBKLL_KPLOILLLDBK_OFFSET UNITYSDK_OFFSET(0x1745FFB0)
#define GEHLOHBBKLL_KPNIKDBICCM_OFFSET UNITYSDK_OFFSET(0x17461900)
#define GEHLOHBBKLL_LHMILFIDODC_OFFSET UNITYSDK_OFFSET(0x17461990)
#define GEHLOHBBKLL_MFAJGDACLFB_OFFSET UNITYSDK_OFFSET(0x174614C0)
#define GEHLOHBBKLL_MIGCMFNPKHM_OFFSET UNITYSDK_OFFSET(0x17460030)
#define GEHLOHBBKLL_NKAKFOPFHDN_OFFSET UNITYSDK_OFFSET(0x17461240)
#define GEHLOHBBKLL_OAHIPMLGCIH_OFFSET UNITYSDK_OFFSET(0x17460970)
#define GEHLOHBBKLL_OFLEHGPIFFG_OFFSET UNITYSDK_OFFSET(0x17461790)
#define GEHLOHBBKLL_OHPPKKILBCJ_OFFSET UNITYSDK_OFFSET(0x174612F0)
#define GEHLOHBBKLL_ONIHGLIAIIE_OFFSET UNITYSDK_OFFSET(0x17460F30)
#define GEHLOHBBKLL_OPCDEPOJOAL_OFFSET UNITYSDK_OFFSET(0x1745FDA0)
#define GEHLOHBBKLL_PBGMJHHNINL_OFFSET UNITYSDK_OFFSET(0x17460EC0)
#define GEHLOHBBKLL_PFHIHEHFGEB_OFFSET UNITYSDK_OFFSET(0x17460FD0)
#define GEHLOHBBKLL_PGJEPBPCJIH_OFFSET UNITYSDK_OFFSET(0x17460310)
#define GEHLOHBBKLL_PIJFBHOFEGD_OFFSET UNITYSDK_OFFSET(0x17461580)
#define GEHLOHBBKLL_PKMIIPFIIOF_OFFSET UNITYSDK_OFFSET(0x17460CB0)
#define GEHLOHBBKLL_PMBDJMFOJMB_OFFSET UNITYSDK_OFFSET(0x17460190)
#define GEHLOHBBKLL__ONBIND_OFFSET UNITYSDK_OFFSET(0x1745F420)
#define GEHLOHBBKLL__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x1745FF60)
#define GEHLOHBBKLL__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1745F670)
#define GEHLOHBBKLL__ONTICK_OFFSET UNITYSDK_OFFSET(0x1745FD30)
#define GEHLOHBBKLL__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1745F770)

inline static constexpr unsigned int GEHLOHBBKLL_TypeDefinitionIndex = 75057;

	class GEHLOHBBKLL : public ::FMPCODLIOLG
	{
	public:
		::System::Action* OOMGNJOILLB; // 0x68
		::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x70
		::RPG::Client::PluralityHPBarValue* BOEPJFIHAGG; // 0x78
		::RPG::Client::PluralityHPBarValue* LCAGJEHNJEM; // 0x80
		::DCGIDEKLGAJ* HAKGKEFHOHO; // 0x88
		::System::Action_1<::System::Single>* LECMHEEAFEM; // 0x90
		::HGKIKKOLLFA* INFKHFPPPCN; // 0x98
		::DCGIDEKLGAJ* LJHNBPDMEKC; // 0xA0
		::RPG::Client::PluralityHPBarValue* OKIEFJDFGOK; // 0xA8
		::RPG::Client::MonsterHPBarStyle* GIMDNPHGDEJ; // 0xB0
		::CNADKCFAIEB* IIEBIBMCGNB; // 0xB8
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0xC0
		::UnityEngine::UI::Text* BDDBIFFMCCB; // 0xC8
		::UnityEngine::Transform* MOFBLBLNPIM; // 0xD0
		::UnityEngine::Transform* CDBCOOICNGO; // 0xD8
		::UnityEngine::Transform* HCOGIJGBHFB; // 0xE0
		::UnityEngine::UI::Text* GEGKMPECIJC; // 0xE8
		::System::Single HOMPGHIILAD; // 0xF0
		::System::Boolean GMEOOPGDMFJ; // 0xF4
		::System::Boolean HAFCOEMEHNH; // 0xF5
		::System::Boolean LICLIJBMFIN; // 0xF6
		::System::Boolean BNMJLLCPLJC; // 0xF7
		::System::Single LFJOPHCMBBG; // 0xF8
		::System::Single MCILAEKKCHJ; // 0xFC
		::System::Int32 KIGHKNPHMEN; // 0x100
		::GEHLOHBBKLL_TweenAnimState ALIOKKHBIIK; // 0x104
		::System::Single EJNMGLJJEOO; // 0x108
		::System::Single MOBANLDKIIA; // 0x10C
		::System::Single HEPGEHEAKGC; // 0x110
		::System::Single GHJJJLNJBJL; // 0x114
		::System::Single BFKCADADNCA; // 0x118
		::UnityEngine::Color GANKIOBIBMA; // 0x11C
		::System::Int32 OJJEBIJFLLD; // 0x12C
		::System::Int32 NNHBIPEOPJN; // 0x130
		::UnityEngine::Color GLHMOPDPMLH; // 0x134
		// static const ::System::String* IALFONPILCN; // 0x0
		// static const ::System::Object EMINLHCGCAB; // 0x0
		// static const ::System::Object KLEDDDGNKDL; // 0x0
		// static const ::System::Object FJLBAGILKEC; // 0x0
		// static const ::System::Object ALMFOPCOKEN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + GEHLOHBBKLL__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL__ONTICK_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL__ONDISPOSE_OFFSET))(this);
		}

		::System::Void FHAPPCADGCE(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_FHAPPCADGCE_OFFSET))(this, a1);
		}

		::System::Boolean ILPMNJHBPEG(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_ILPMNJHBPEG_OFFSET))(this, a1);
		}

		::System::Void OAHIPMLGCIH(::System::Int32 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_OAHIPMLGCIH_OFFSET))(this, a1, a2);
		}

		::System::Void CMMDKAMBJMJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_CMMDKAMBJMJ_OFFSET))(this);
		}

		::System::Void PKMIIPFIIOF(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_PKMIIPFIIOF_OFFSET))(this, a1);
		}

		::System::Void HEAKAJDNCGE(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_HEAKAJDNCGE_OFFSET))(this, a1);
		}

		::System::Void ECIMAEJHANM(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_ECIMAEJHANM_OFFSET))(this, a1);
		}

		::System::Void DKOAAEMEPAO(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_DKOAAEMEPAO_OFFSET))(this, a1);
		}

		::System::Void HBFPFNGAODL(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_HBFPFNGAODL_OFFSET))(this, a1);
		}

		::System::Void PBGMJHHNINL(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_PBGMJHHNINL_OFFSET))(this, a1);
		}

		::System::Void ONIHGLIAIIE(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_ONIHGLIAIIE_OFFSET))(this, a1);
		}

		::System::Void PFHIHEHFGEB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_PFHIHEHFGEB_OFFSET))(this, a1);
		}

		::System::Void CEENCDMHBFB(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_CEENCDMHBFB_OFFSET))(this, a1);
		}

		::System::Void GDBOALOEFMD(::System::Action_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_GDBOALOEFMD_OFFSET))(this, a1);
		}

		::System::Void OPCDEPOJOAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_OPCDEPOJOAL_OFFSET))(this);
		}

		::System::Void HADKHLGBFLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_HADKHLGBFLK_OFFSET))(this);
		}

		::System::Void KPLOILLLDBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_KPLOILLLDBK_OFFSET))(this);
		}

		::System::Single KPEJODMFHHC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_KPEJODMFHHC_OFFSET))(this);
		}

		::System::Int32 NKAKFOPFHDN(::System::Single a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_NKAKFOPFHDN_OFFSET))(this, a1);
		}

		::System::Boolean GFLHLNNLJAJ(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_GFLHLNNLJAJ_OFFSET))(this, a1);
		}

		::System::Void HCFFOMKGKIO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_HCFFOMKGKIO_OFFSET))(this, a1);
		}

		::System::Void OHPPKKILBCJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_OHPPKKILBCJ_OFFSET))(this, a1);
		}

		::System::Void GNHEBIADPJG(::KCMGAIFFBPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KCMGAIFFBPL*))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_GNHEBIADPJG_OFFSET))(this, a1);
		}

		::System::Void DBBNAHMGBAB(::EIIJNHOOCOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EIIJNHOOCOM*))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_DBBNAHMGBAB_OFFSET))(this, a1);
		}

		::System::Void MIGCMFNPKHM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_MIGCMFNPKHM_OFFSET))(this, a1);
		}

		::System::Void JFGEHJBDOCD(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_JFGEHJBDOCD_OFFSET))(this, a1);
		}

		::System::Void PGJEPBPCJIH(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_PGJEPBPCJIH_OFFSET))(this, a1);
		}

		::System::Void PIJFBHOFEGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_PIJFBHOFEGD_OFFSET))(this);
		}

		::System::Void PMBDJMFOJMB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_PMBDJMFOJMB_OFFSET))(this, a1);
		}

		::System::Void ELGFNIBDJND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_ELGFNIBDJND_OFFSET))(this);
		}

		::System::Void JMEFBNHDGGL(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_JMEFBNHDGGL_OFFSET))(this, a1);
		}

		::System::Void JAFPEIGHDDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_JAFPEIGHDDE_OFFSET))(this);
		}

		::System::Boolean EDCHKFCPBIM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_EDCHKFCPBIM_OFFSET))(this);
		}

		::System::Void ICJANNMKGEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_ICJANNMKGEA_OFFSET))(this);
		}

		::System::Void CFOFGDOLFMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_CFOFGDOLFMI_OFFSET))(this);
		}

		::System::Void OFLEHGPIFFG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::System::Single a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_OFLEHGPIFFG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void KPNIKDBICCM(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_KPNIKDBICCM_OFFSET))(this, a1);
		}

		::System::Boolean MFAJGDACLFB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_MFAJGDACLFB_OFFSET))(this);
		}

		::System::Boolean BJKDGIANAFP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_BJKDGIANAFP_OFFSET))(this);
		}

		::System::Void LHMILFIDODC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_LHMILFIDODC_OFFSET))(this, a1);
		}

		::System::Void BMEBFCJMAML(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_BMEBFCJMAML_OFFSET))(this, a1);
		}

		::System::Void IFAPHDOHABO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_IFAPHDOHABO_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLOHBBKLL_GET_HASTICK_OFFSET))(this);
		}

	};
