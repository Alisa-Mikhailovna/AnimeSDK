#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/BAHMMEEMJOB.h"
#include "unitysdk/IGKFNIEJGLM.h"
class EGJANNFKDLK;
class GEDMHFPPBHN;
class IIMJBIGBBJO;
class JBOMDAAPCHD;
class KOAOAKKCCPK;
class PIOGONCBKIF;
namespace RPG::AvatarSystem { class AvatarPath; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class BattleBuffListViewData; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoInControlButton; }
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client { template <typename T> class NodeListViewPanel_1; }
namespace RPG::GameCore { class BattleEventDataComponent; }
namespace RPG::GameCore { class CharacterDataComponent; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace RPG::GameCore { class TurnBasedAbilityComponent; }
namespace RPG::GameCore { class TurnBasedModifierInstance; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class ScrollRect; }
namespace UnityEngine::UI { class Text; }

#define DMOJAEDFBID_AEIANCELCEN_OFFSET UNITYSDK_OFFSET(0x11CCF700)
#define DMOJAEDFBID_AGIGMKJHFBJ_OFFSET UNITYSDK_OFFSET(0x11CCD0D0)
#define DMOJAEDFBID_AOJPJNMIFED_OFFSET UNITYSDK_OFFSET(0x11CCD730)
#define DMOJAEDFBID_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x11CD1150)
#define DMOJAEDFBID_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x11CD1240)
#define DMOJAEDFBID_BAHEIFLFNBB_OFFSET UNITYSDK_OFFSET(0x11CCDEB0)
#define DMOJAEDFBID_BAHHFJBNLPJ_OFFSET UNITYSDK_OFFSET(0x11CCFF30)
#define DMOJAEDFBID_CHKHMMGCPCB_OFFSET UNITYSDK_OFFSET(0x11CCF340)
#define DMOJAEDFBID_CPIHLJHBHOD_OFFSET UNITYSDK_OFFSET(0x11CD1080)
#define DMOJAEDFBID_CTOR_OFFSET UNITYSDK_OFFSET(0x11CD1310)
#define DMOJAEDFBID_DAAAAJJEDKP_OFFSET UNITYSDK_OFFSET(0x11CCD380)
#define DMOJAEDFBID_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x11CCCC60)
#define DMOJAEDFBID_EOOKBCFMCHJ_OFFSET UNITYSDK_OFFSET(0x11CCD300)
#define DMOJAEDFBID_FFACAKOMJII_OFFSET UNITYSDK_OFFSET(0x11CCF880)
#define DMOJAEDFBID_FHIEKJIMJIE_OFFSET UNITYSDK_OFFSET(0x11CCE290)
#define DMOJAEDFBID_FOHDKJILGMG_OFFSET UNITYSDK_OFFSET(0x11CD0050)
#define DMOJAEDFBID_GBMDHGJMCEO_OFFSET UNITYSDK_OFFSET(0x11CCCEC0)
#define DMOJAEDFBID_GHKENNMGICN_OFFSET UNITYSDK_OFFSET(0x11CCEB20)
#define DMOJAEDFBID_GMBJGPJIPCO_OFFSET UNITYSDK_OFFSET(0x11CD0CC0)
#define DMOJAEDFBID_HFJCENHHBGI_OFFSET UNITYSDK_OFFSET(0x11CCF1C0)
#define DMOJAEDFBID_HGNPCPODKBE_1_OFFSET UNITYSDK_OFFSET(0x11CD0E50)
#define DMOJAEDFBID_HGNPCPODKBE_OFFSET UNITYSDK_OFFSET(0x11CD09C0)
#define DMOJAEDFBID_IAALPPGKDGL_OFFSET UNITYSDK_OFFSET(0x11CCF3D0)
#define DMOJAEDFBID_IOFONEDKJOM_OFFSET UNITYSDK_OFFSET(0x11CCE780)
#define DMOJAEDFBID_JBMJNOJEGEA_OFFSET UNITYSDK_OFFSET(0x11CD0AA0)
#define DMOJAEDFBID_JLMMOIDALGO_OFFSET UNITYSDK_OFFSET(0x11CCFE10)
#define DMOJAEDFBID_JPPIIKHBNOC_OFFSET UNITYSDK_OFFSET(0x11CCF9A0)
#define DMOJAEDFBID_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x11CCF470)
#define DMOJAEDFBID_KNJKEOGEOPF_OFFSET UNITYSDK_OFFSET(0x11CD0910)
#define DMOJAEDFBID_LIMKFAPPJIO_OFFSET UNITYSDK_OFFSET(0x11CD0130)
#define DMOJAEDFBID_MCALHOPLKND_OFFSET UNITYSDK_OFFSET(0x11CCFEA0)
#define DMOJAEDFBID_MMJAHCPJBGH_OFFSET UNITYSDK_OFFSET(0x11CCFAE0)
#define DMOJAEDFBID_NBKFHHPMCFD_OFFSET UNITYSDK_OFFSET(0x11CCF7D0)
#define DMOJAEDFBID_NKMNHBEDAKP_OFFSET UNITYSDK_OFFSET(0x11CCD260)
#define DMOJAEDFBID_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x11CCDA80)
#define DMOJAEDFBID_ODPGPABEOHA_OFFSET UNITYSDK_OFFSET(0x11CCD6D0)
#define DMOJAEDFBID_OGFOIMGAIGC_OFFSET UNITYSDK_OFFSET(0x11CCF5E0)
#define DMOJAEDFBID_OGMJALJIKNO_OFFSET UNITYSDK_OFFSET(0x11CCDFD0)
#define DMOJAEDFBID_PKHJDCOPPHO_OFFSET UNITYSDK_OFFSET(0x11CD0FD0)
#define DMOJAEDFBID_PLJJOOGGGLA_OFFSET UNITYSDK_OFFSET(0x11CCFCB0)
#define DMOJAEDFBID__ONBIND_OFFSET UNITYSDK_OFFSET(0x11CCBEC0)
#define DMOJAEDFBID__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x11CCBE20)
#define DMOJAEDFBID___ONBINDHANDLERS_B__46_1_OFFSET UNITYSDK_OFFSET(0x11CD1340)

inline static constexpr unsigned int DMOJAEDFBID_TypeDefinitionIndex = 74503;

	class DMOJAEDFBID : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* KLGICMFOPMB; // 0x68
		::UnityEngine::UI::ScrollRect* DNGOBOCIMNC; // 0x70
		::RPG::Client::NodeListViewPanel_1<::PIOGONCBKIF*>* IPOFLNLHNON; // 0x78
		::UnityEngine::UI::Text* HEBDBKMCKLD; // 0x80
		::RPG::Client::MonoInControlButton* JCGCFHICIJN; // 0x88
		::UnityEngine::Transform* KDFDODMGEPP; // 0x90
		::UnityEngine::Transform* ICAENPPDHIM; // 0x98
		::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0xA0
		::RPG::Client::PrefabLoadMeta* EAECFIJKDJD; // 0xA8
		::RPG::Client::AnimatorButton* CAAMIPIKAFC; // 0xB0
		::UnityEngine::UI::Button* LBLGAJJNBNA; // 0xB8
		::UnityEngine::UI::Button* OBDDABIIHBM; // 0xC0
		::RPG::Client::LocalizedText* KMOKEOEFJLC; // 0xC8
		::UnityEngine::Transform* BJJKLEGOFGK; // 0xD0
		::UnityEngine::Transform* NBDAGMFAJFE; // 0xD8
		::UnityEngine::UI::Text* FKFFDCCCGFE; // 0xE0
		::UnityEngine::UI::Text* FMLIEJCGKEF; // 0xE8
		::UnityEngine::Transform* CFOMPKBJGHE; // 0xF0
		::RPG::Client::UIStateCtrl* OHIFLMNKEFL; // 0xF8
		::EGJANNFKDLK* DIPNPLJNKMF; // 0x100
		::KOAOAKKCCPK* CDMFHPLLFEC; // 0x108
		::UnityEngine::Transform* EIPJKCGEGGE; // 0x110
		::UnityEngine::Animation* KCOAILOHDND; // 0x118
		::UnityEngine::Transform* OCJAAFKJCNL; // 0x120
		::RPG::Client::LocalizedText* HIHOPIGMGLI; // 0x128
		::UnityEngine::Transform* AKBPGBIPNLD; // 0x130
		::GEDMHFPPBHN* KPFKDKLCFKG; // 0x138
		::UnityEngine::UI::Image* FAGIGDMBBNO; // 0x140
		::UnityEngine::Transform* JKFHMICGPKA; // 0x148
		::UnityEngine::Transform* PGACKAFNKDP; // 0x150
		::RPG::Client::LocalizedText* CDKAPPKLOIH; // 0x158
		::UnityEngine::RectTransform* HKONEDKHNMM; // 0x160
		::UnityEngine::UI::Image* NBOMMEHFAEH; // 0x168
		::UnityEngine::UI::Text* INHMEPCJJDJ; // 0x170
		::RPG::Client::NodeListViewPanel_1<::JBOMDAAPCHD*>* CMIPAADGHJM; // 0x178
		::UnityEngine::Transform* DDFHOJOLBDC; // 0x180
		::UnityEngine::UI::Button* MFNLPKHODLO; // 0x188
		::UnityEngine::Transform* MDOOJBFDMLC; // 0x190
		::UnityEngine::UI::Text* CMAELIBLFJL; // 0x198
		::UnityEngine::Transform* KJBGPLAICDO; // 0x1A0
		::UnityEngine::Transform* MMKMILCLBNP; // 0x1A8
		::System::Int32 PCIMBFLAECM; // 0x1B0
		::System::Boolean CNCOLKCMDOK; // 0x1B4
		::System::Boolean NPHJEELJPIF; // 0x1B5
		// static const ::System::Object OACOPDFFICC; // 0x0
		// static const ::System::Object GOKKAJEBDFF; // 0x0
		// static const ::System::String* BJDEMECMDFO; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + DMOJAEDFBID__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID__ONBIND_OFFSET))(this);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void GBMDHGJMCEO(::BAHMMEEMJOB a1)
		{
			return ((::System::Void(*)(::PVOID, ::BAHMMEEMJOB))((::PBYTE)hIl2Cpp + DMOJAEDFBID_GBMDHGJMCEO_OFFSET))(this, a1);
		}

		::System::Void AGIGMKJHFBJ(::BAHMMEEMJOB a1)
		{
			return ((::System::Void(*)(::PVOID, ::BAHMMEEMJOB))((::PBYTE)hIl2Cpp + DMOJAEDFBID_AGIGMKJHFBJ_OFFSET))(this, a1);
		}

		::System::Void NKMNHBEDAKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_NKMNHBEDAKP_OFFSET))(this);
		}

		::System::Void EOOKBCFMCHJ(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_EOOKBCFMCHJ_OFFSET))(this, a1);
		}

		::System::Void DAAAAJJEDKP(::IIMJBIGBBJO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IIMJBIGBBJO*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_DAAAAJJEDKP_OFFSET))(this, a1);
		}

		::System::Void ODPGPABEOHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_ODPGPABEOHA_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::BAHMMEEMJOB a1)
		{
			return ((::System::Void(*)(::PVOID, ::BAHMMEEMJOB))((::PBYTE)hIl2Cpp + DMOJAEDFBID_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void CHKHMMGCPCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_CHKHMMGCPCB_OFFSET))(this);
		}

		::System::Void IAALPPGKDGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_IAALPPGKDGL_OFFSET))(this);
		}

		::System::Void KGJAMKFPOAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_KGJAMKFPOAB_OFFSET))(this);
		}

		::System::Void BAHEIFLFNBB(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_BAHEIFLFNBB_OFFSET))(this, a1);
		}

		::System::Void AEIANCELCEN(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_AEIANCELCEN_OFFSET))(this, a1);
		}

		static ::RPG::AvatarSystem::AvatarPath* FFACAKOMJII(::RPG::GameCore::GameEntity* a1)
		{
			return ((::RPG::AvatarSystem::AvatarPath*(*)(::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_FFACAKOMJII_OFFSET))(a1);
		}

		::System::Void NBKFHHPMCFD(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_NBKFHHPMCFD_OFFSET))(this, a1);
		}

		::System::Void OGMJALJIKNO(::RPG::GameCore::CharacterDataComponent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterDataComponent*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_OGMJALJIKNO_OFFSET))(this, a1);
		}

		::System::Void FHIEKJIMJIE(::GEDMHFPPBHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_FHIEKJIMJIE_OFFSET))(this, a1);
		}

		::System::Int32 IOFONEDKJOM(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::BattleEventDataComponent* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::BattleEventDataComponent*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_IOFONEDKJOM_OFFSET))(this, a1, a2);
		}

		::System::Boolean GHKENNMGICN(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_GHKENNMGICN_OFFSET))(this, a1);
		}

		::System::Void OGFOIMGAIGC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMOJAEDFBID_OGFOIMGAIGC_OFFSET))(this, a1);
		}

		::System::Void MMJAHCPJBGH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_MMJAHCPJBGH_OFFSET))(this, a1);
		}

		::System::Void HFJCENHHBGI(::RPG::Client::BattleBuffListViewData* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::BattleBuffListViewData*, ::System::Boolean))((::PBYTE)hIl2Cpp + DMOJAEDFBID_HFJCENHHBGI_OFFSET))(this, a1, a2);
		}

		::System::Void AOJPJNMIFED(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_AOJPJNMIFED_OFFSET))(this, a1);
		}

		::System::String* JLMMOIDALGO(::GEDMHFPPBHN* a1)
		{
			return ((::System::String*(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_JLMMOIDALGO_OFFSET))(this, a1);
		}

		::System::Void MCALHOPLKND(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_MCALHOPLKND_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::GEDMHFPPBHN*>* PLJJOOGGGLA(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Collections::Generic::List_1<::GEDMHFPPBHN*>*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_PLJJOOGGGLA_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::GEDMHFPPBHN*>* BAHHFJBNLPJ(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Collections::Generic::List_1<::GEDMHFPPBHN*>*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_BAHHFJBNLPJ_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::GEDMHFPPBHN*>* FOHDKJILGMG(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Collections::Generic::List_1<::GEDMHFPPBHN*>*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_FOHDKJILGMG_OFFSET))(this, a1);
		}

		::System::Boolean KNJKEOGEOPF(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_KNJKEOGEOPF_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::LevelUIComponent* GMBJGPJIPCO()
		{
			return ((::RPG::GameCore::LevelUIComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_GMBJGPJIPCO_OFFSET))(this);
		}

		::GEDMHFPPBHN* HGNPCPODKBE(::RPG::GameCore::GameEntity* a1)
		{
			return ((::GEDMHFPPBHN*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_HGNPCPODKBE_OFFSET))(this, a1);
		}

		::GEDMHFPPBHN* HGNPCPODKBE_1(::System::Func_2<::GEDMHFPPBHN*, ::System::Boolean>* a1)
		{
			return ((::GEDMHFPPBHN*(*)(::PVOID, ::System::Func_2<::GEDMHFPPBHN*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_HGNPCPODKBE_1_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::GEDMHFPPBHN*>* JBMJNOJEGEA(::System::Func_2<::GEDMHFPPBHN*, ::System::Boolean>* a1)
		{
			return ((::System::Collections::Generic::List_1<::GEDMHFPPBHN*>*(*)(::PVOID, ::System::Func_2<::GEDMHFPPBHN*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_JBMJNOJEGEA_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::GEDMHFPPBHN*>* LIMKFAPPJIO(::System::Collections::Generic::IEnumerable_1<::GEDMHFPPBHN*>* a1)
		{
			return ((::System::Collections::Generic::List_1<::GEDMHFPPBHN*>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::GEDMHFPPBHN*>*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_LIMKFAPPJIO_OFFSET))(this, a1);
		}

		::GEDMHFPPBHN* JPPIIKHBNOC()
		{
			return ((::GEDMHFPPBHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_JPPIIKHBNOC_OFFSET))(this);
		}

		::System::Boolean PKHJDCOPPHO(::GEDMHFPPBHN* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_PKHJDCOPPHO_OFFSET))(this, a1);
		}

		::System::Void CPIHLJHBHOD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMOJAEDFBID_CPIHLJHBHOD_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOJAEDFBID_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Void __OnBindHandlers_b__46_1(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMOJAEDFBID___ONBINDHANDLERS_B__46_1_OFFSET))(this, a1);
		}

	};
