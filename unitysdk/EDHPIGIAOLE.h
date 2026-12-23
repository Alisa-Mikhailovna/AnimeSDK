#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDHPIGIAOLE_PropMovementPauseReason.h"
#include "unitysdk/FFHBHCGJMHL.h"
#include "unitysdk/OEEKHELGHKF.h"
#include "unitysdk/RPG/GameCore/GameComponentBase.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
class CHALEFNMKHD;
class EBLHIMCKJIJ;
class EDHPIGIAOLE_AJINHKGAKEF;
class EDHPIGIAOLE_BMFMIHPKDLK;
class EDHPIGIAOLE_CLGCOHMHCJE;
class EDHPIGIAOLE_OOPENNJJIJC;
class EKFMIDBJDIA;
class JLMHPEHICNM;
class MJEOAJOAKOD;
class PJKJEMANFDG;
namespace RPG::Client { class MonoAnimatorPlatform; }
namespace RPG::Client { class MonoMovementPropHandle; }
namespace RPG::Client { class NodeRotationController; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::AI { class NavMeshSurface; }

#define EDHPIGIAOLE_AFBKGHCIAIJ_OFFSET UNITYSDK_OFFSET(0x15CFEBA0)
#define EDHPIGIAOLE_AKFCMGNMLOI_OFFSET UNITYSDK_OFFSET(0x15CFE240)
#define EDHPIGIAOLE_ALGBFIAIMDJ_1_OFFSET UNITYSDK_OFFSET(0x15D03F50)
#define EDHPIGIAOLE_ALGBFIAIMDJ_OFFSET UNITYSDK_OFFSET(0x15D042E0)
#define EDHPIGIAOLE_BEEKOMGPMFC_OFFSET UNITYSDK_OFFSET(0x15D006F0)
#define EDHPIGIAOLE_BIMOIHGKJJM_OFFSET UNITYSDK_OFFSET(0x15D04680)
#define EDHPIGIAOLE_BKLGBBEGDMI_OFFSET UNITYSDK_OFFSET(0x15D03B90)
#define EDHPIGIAOLE_CAFGAKJAHJO_OFFSET UNITYSDK_OFFSET(0x15D06760)
#define EDHPIGIAOLE_CBMDFAGLOJF_OFFSET UNITYSDK_OFFSET(0x15CFECD0)
#define EDHPIGIAOLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x15D06DE0)
#define EDHPIGIAOLE_CFENJOJFPJH_OFFSET UNITYSDK_OFFSET(0x15D01DF0)
#define EDHPIGIAOLE_CHJGLGIDCDE_OFFSET UNITYSDK_OFFSET(0x15D05D70)
#define EDHPIGIAOLE_CTOR_OFFSET UNITYSDK_OFFSET(0x15D06D30)
#define EDHPIGIAOLE_DADOAGLPOOF_OFFSET UNITYSDK_OFFSET(0x15D04B20)
#define EDHPIGIAOLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15CFEDF0)
#define EDHPIGIAOLE_EBLMEKGAKAD_OFFSET UNITYSDK_OFFSET(0x15D002F0)
#define EDHPIGIAOLE_EIPAAOKNPMK_OFFSET UNITYSDK_OFFSET(0x15D04BE0)
#define EDHPIGIAOLE_EPGLFKIAELD_OFFSET UNITYSDK_OFFSET(0x15CFF980)
#define EDHPIGIAOLE_FAMBEBGPDHE_OFFSET UNITYSDK_OFFSET(0x15D02EF0)
#define EDHPIGIAOLE_FJEJJPHFLAI_OFFSET UNITYSDK_OFFSET(0x15CFF990)
#define EDHPIGIAOLE_GBGBCBAMIHD_OFFSET UNITYSDK_OFFSET(0x15D03DB0)
#define EDHPIGIAOLE_GEOGDMGNCBC_OFFSET UNITYSDK_OFFSET(0x15D00350)
#define EDHPIGIAOLE_GET_ANIMATORMOVECALLBACKORDER_OFFSET UNITYSDK_OFFSET(0x15CFEDD0)
#define EDHPIGIAOLE_GET_ENABLEANIMATORMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x15CFEDE0)
#define EDHPIGIAOLE_GJCNMJFDFFD_OFFSET UNITYSDK_OFFSET(0x15CFE9F0)
#define EDHPIGIAOLE_GNBPOHIGELI_OFFSET UNITYSDK_OFFSET(0x15CFEB20)
#define EDHPIGIAOLE_HGEAAOALNCN_OFFSET UNITYSDK_OFFSET(0x15D06600)
#define EDHPIGIAOLE_HHFJMLEDHJL_OFFSET UNITYSDK_OFFSET(0x15D00D10)
#define EDHPIGIAOLE_ICKHOCFOKEF_OFFSET UNITYSDK_OFFSET(0x15D00280)
#define EDHPIGIAOLE_JCKAKCFGMFL_OFFSET UNITYSDK_OFFSET(0x15CFE970)
#define EDHPIGIAOLE_JDGDDAEMKLN_OFFSET UNITYSDK_OFFSET(0x15D00740)
#define EDHPIGIAOLE_JEJAMLCMNOL_OFFSET UNITYSDK_OFFSET(0x15CFE2B0)
#define EDHPIGIAOLE_JOIFJFPJPLK_OFFSET UNITYSDK_OFFSET(0x15D06000)
#define EDHPIGIAOLE_KEEFCMMKEMI_OFFSET UNITYSDK_OFFSET(0x15D00A80)
#define EDHPIGIAOLE_KIGDKOIAHDA_OFFSET UNITYSDK_OFFSET(0x15D06CD0)
#define EDHPIGIAOLE_KMNMBCHAHGI_OFFSET UNITYSDK_OFFSET(0x15D05650)
#define EDHPIGIAOLE_KNDMCBFGBON_OFFSET UNITYSDK_OFFSET(0x15D001F0)
#define EDHPIGIAOLE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x15D00140)
#define EDHPIGIAOLE_LIHCECIMPCD_OFFSET UNITYSDK_OFFSET(0x15CFF2E0)
#define EDHPIGIAOLE_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x15CFF810)
#define EDHPIGIAOLE_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0x15D02C20)
#define EDHPIGIAOLE_MDIIOKKDKNC_OFFSET UNITYSDK_OFFSET(0x15D04DA0)
#define EDHPIGIAOLE_MPHAKAMIDNH_OFFSET UNITYSDK_OFFSET(0x15D06890)
#define EDHPIGIAOLE_NMDBHPPNDJH_OFFSET UNITYSDK_OFFSET(0x15CFE840)
#define EDHPIGIAOLE_NMELICOMEBB_OFFSET UNITYSDK_OFFSET(0x15D00630)
#define EDHPIGIAOLE_OJPFNEAGENG_OFFSET UNITYSDK_OFFSET(0x15CFE540)
#define EDHPIGIAOLE_OKBGOJGCHKM_OFFSET UNITYSDK_OFFSET(0x15D02970)
#define EDHPIGIAOLE_OMBAAONHJFG_1_OFFSET UNITYSDK_OFFSET(0x15D031C0)
#define EDHPIGIAOLE_OMBAAONHJFG_OFFSET UNITYSDK_OFFSET(0x15D03730)
#define EDHPIGIAOLE_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0x15CFF350)
#define EDHPIGIAOLE_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0x15CFF480)
#define EDHPIGIAOLE_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0x15CFF680)
#define EDHPIGIAOLE_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x15D03EC0)
#define EDHPIGIAOLE_PIPONFBCNDD_OFFSET UNITYSDK_OFFSET(0x15D02180)
#define EDHPIGIAOLE_PJLMPEFKEBF_OFFSET UNITYSDK_OFFSET(0x15CFE1E0)
#define EDHPIGIAOLE_PLLEBJFKMFE_OFFSET UNITYSDK_OFFSET(0x15D04870)
#define EDHPIGIAOLE_TICK_OFFSET UNITYSDK_OFFSET(0x15CFF8F0)
#define EDHPIGIAOLE___FINISHMOVEINSTANCE_B__61_0_OFFSET UNITYSDK_OFFSET(0x15D06E20)

inline static constexpr unsigned int EDHPIGIAOLE_TypeDefinitionIndex = 59764;

	class EDHPIGIAOLE : public ::RPG::GameCore::GameComponentBase
	{
	public:
		::System::Action_1<::RPG::GameCore::GameEntity*>* LIGJMDCBMNK; // 0x18
		::System::Collections::Generic::List_1<::RPG::Client::MonoMovementPropHandle*>* KBAIBBPMPGD; // 0x20
		::OEEKHELGHKF PKMMBEABKFM; // 0x28
		::System::Collections::Generic::List_1<::RPG::Client::MonoAnimatorPlatform*>* NBBJKFHCFNK; // 0x38
		::RPG::GameCore::GameEntity* GACDIFAKJOI; // 0x40
		::UnityEngine::Coroutine* OGGMIKOGKPF; // 0x48
		::System::Collections::Generic::HashSet_1<::RPG::GameCore::GameEntity*>* CELJHFCBFMI; // 0x50
		::FFHBHCGJMHL DFDBKKKCDFM; // 0x58
		::RPG::Client::NodeRotationController* AJLJABAOPKE; // 0x68
		::System::Collections::Generic::List_1<::System::Object*>* NOJCNBMDBDJ; // 0x70
		::PJKJEMANFDG* MFNDJCAENBI; // 0x78
		::System::Collections::Generic::List_1<::System::Object*>* BIAJOKOMFNJ; // 0x80
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshSurface*>* EGIMKGJEIBO; // 0x88
		::OEEKHELGHKF PNONHPKIPAJ; // 0x90
		::System::Collections::Generic::List_1<::System::Object*>* CDGFMANJOII; // 0xA0
		::OEEKHELGHKF HBJBCBJAHOJ; // 0xA8
		::RPG::GameCore::GameEntity* JNDHPNOLOJE; // 0xB8
		::System::Action_1<::RPG::GameCore::GameEntity*>* JDCLPCCMAEP; // 0xC0
		::System::Int32 AKKGIHHHCAO; // 0xC8
		::System::Int32 _AnimatorMoveCallbackOrder_k__BackingField; // 0xCC
		::System::Int32 EJFOIFFPPGN; // 0xD0
		::UnityEngine::Vector3 BJNKIKNBFOJ; // 0xD4
		::UnityEngine::Vector3 LAMALDEMMNP; // 0xE0
		::System::Int32 CHNDFMGPEGD; // 0xEC
		::System::Boolean NFKGDIABFNP; // 0xF0
		::System::Boolean _EnableAnimatorMoveCallback_k__BackingField; // 0xF1
		::System::Boolean OEBLHFNMHBH; // 0xF2
		static ::System::Collections::Generic::List_1<::UnityEngine::Collider*>** StaticGet_LMGFPANNLHN()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Collider*>**)UnitySDK::FromName("", "EDHPIGIAOLE")->GetStaticField(0x6C290);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDHPIGIAOLE_CCTOR_OFFSET))();
		}

		::System::Boolean PJLMPEFKEBF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_PJLMPEFKEBF_OFFSET))(this);
		}

		::System::Boolean AKFCMGNMLOI(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_AKFCMGNMLOI_OFFSET))(this, a1);
		}

		::System::Void JEJAMLCMNOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_JEJAMLCMNOL_OFFSET))(this);
		}

		::System::Void OJPFNEAGENG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_OJPFNEAGENG_OFFSET))(this);
		}

		::System::Void NMDBHPPNDJH(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_NMDBHPPNDJH_OFFSET))(this, a1);
		}

		::System::Void GJCNMJFDFFD(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_GJCNMJFDFFD_OFFSET))(this, a1);
		}

		::System::Void JCKAKCFGMFL(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_JCKAKCFGMFL_OFFSET))(this, a1, a2);
		}

		::System::Void GNBPOHIGELI(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_GNBPOHIGELI_OFFSET))(this, a1);
		}

		::System::Void AFBKGHCIAIJ(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_AFBKGHCIAIJ_OFFSET))(this, a1);
		}

		::System::Void CBMDFAGLOJF(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_CBMDFAGLOJF_OFFSET))(this, a1);
		}

		::System::Int32 get_AnimatorMoveCallbackOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_GET_ANIMATORMOVECALLBACKORDER_OFFSET))(this);
		}

		::System::Boolean get_EnableAnimatorMoveCallback()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_GET_ENABLEANIMATORMOVECALLBACK_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_DISPOSE_OFFSET))(this);
		}

		::System::Void OnAnimatorMove(::UnityEngine::Animator* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_ONANIMATORMOVE_OFFSET))(this, a1);
		}

		::System::Void OnModelArtLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_ONMODELARTLOADED_OFFSET))(this);
		}

		::System::Void OnModelArtUnloaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_ONMODELARTUNLOADED_OFFSET))(this);
		}

		::System::Void LMCEDCHJKFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_LMCEDCHJKFF_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_TICK_OFFSET))(this, a1);
		}

		::System::Void LateUpdate(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_LATEUPDATE_OFFSET))(this, a1);
		}

		::System::Void ICKHOCFOKEF(::System::Boolean a1, ::EDHPIGIAOLE_PropMovementPauseReason a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EDHPIGIAOLE_PropMovementPauseReason))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_ICKHOCFOKEF_OFFSET))(this, a1, a2);
		}

		::System::Void EBLMEKGAKAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_EBLMEKGAKAD_OFFSET))(this);
		}

		::MJEOAJOAKOD* NMELICOMEBB()
		{
			return ((::MJEOAJOAKOD*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_NMELICOMEBB_OFFSET))(this);
		}

		::System::Void BEEKOMGPMFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_BEEKOMGPMFC_OFFSET))(this);
		}

		::System::Void JDGDDAEMKLN(::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::System::String* a5, ::System::Boolean a6, ::System::Boolean a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_JDGDDAEMKLN_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void CFENJOJFPJH(::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>*, ::System::String*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_CFENJOJFPJH_OFFSET))(this, a1, a2);
		}

		::System::Void PIPONFBCNDD(::System::String* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::CHALEFNMKHD* a5, ::System::Boolean a6, ::System::Boolean a7, ::JLMHPEHICNM* a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::CHALEFNMKHD*, ::System::Boolean, ::System::Boolean, ::JLMHPEHICNM*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_PIPONFBCNDD_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void LPFBANCOMPE(::System::String* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::CHALEFNMKHD* a5, ::System::Boolean a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::CHALEFNMKHD*, ::System::Boolean))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_LPFBANCOMPE_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void FAMBEBGPDHE(::EDHPIGIAOLE_OOPENNJJIJC* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::EDHPIGIAOLE_OOPENNJJIJC*, ::System::Boolean))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_FAMBEBGPDHE_OFFSET))(this, a1, a2);
		}

		::System::Void OMBAAONHJFG(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_OMBAAONHJFG_OFFSET))(this, a1);
		}

		::System::Void OMBAAONHJFG_1(::EDHPIGIAOLE_OOPENNJJIJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EDHPIGIAOLE_OOPENNJJIJC*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_OMBAAONHJFG_1_OFFSET))(this, a1);
		}

		::EDHPIGIAOLE_OOPENNJJIJC* BKLGBBEGDMI(::System::String* a1)
		{
			return ((::EDHPIGIAOLE_OOPENNJJIJC*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_BKLGBBEGDMI_OFFSET))(this, a1);
		}

		::EBLHIMCKJIJ* GBGBCBAMIHD(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::EBLHIMCKJIJ*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_GBGBCBAMIHD_OFFSET))(this, a1, a2);
		}

		::System::Void PAFCMAMJENB(::RPG::MVector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector3))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_PAFCMAMJENB_OFFSET))(this, a1);
		}

		::System::Void FJEJJPHFLAI(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_FJEJJPHFLAI_OFFSET))(this, a1);
		}

		::System::Void KNDMCBFGBON(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_KNDMCBFGBON_OFFSET))(this, a1);
		}

		::System::Boolean PLLEBJFKMFE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_PLLEBJFKMFE_OFFSET))(this);
		}

		::System::Void BIMOIHGKJJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_BIMOIHGKJJM_OFFSET))(this);
		}

		::System::Void HHFJMLEDHJL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_HHFJMLEDHJL_OFFSET))(this, a1);
		}

		::System::Void DADOAGLPOOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_DADOAGLPOOF_OFFSET))(this);
		}

		::System::Void EIPAAOKNPMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_EIPAAOKNPMK_OFFSET))(this);
		}

		::System::Void MDIIOKKDKNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_MDIIOKKDKNC_OFFSET))(this);
		}

		::System::Void KMNMBCHAHGI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_KMNMBCHAHGI_OFFSET))(this);
		}

		::System::Void CHJGLGIDCDE(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::CHALEFNMKHD* a4, ::System::Boolean a5, ::JLMHPEHICNM* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::CHALEFNMKHD*, ::System::Boolean, ::JLMHPEHICNM*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_CHJGLGIDCDE_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::EDHPIGIAOLE_AJINHKGAKEF* HGEAAOALNCN()
		{
			return ((::EDHPIGIAOLE_AJINHKGAKEF*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_HGEAAOALNCN_OFFSET))(this);
		}

		::System::Void GEOGDMGNCBC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_GEOGDMGNCBC_OFFSET))(this, a1);
		}

		::System::Void LIHCECIMPCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_LIHCECIMPCD_OFFSET))(this);
		}

		::EDHPIGIAOLE_BMFMIHPKDLK* KEEFCMMKEMI(::System::String* a1)
		{
			return ((::EDHPIGIAOLE_BMFMIHPKDLK*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_KEEFCMMKEMI_OFFSET))(this, a1);
		}

		::System::Void OKBGOJGCHKM(::UnityEngine::Transform* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::System::Boolean a5, ::CHALEFNMKHD* a6, ::System::Boolean a7, ::JLMHPEHICNM* a8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::CHALEFNMKHD*, ::System::Boolean, ::JLMHPEHICNM*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_OKBGOJGCHKM_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void ALGBFIAIMDJ(::EDHPIGIAOLE_AJINHKGAKEF* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::EDHPIGIAOLE_AJINHKGAKEF*, ::System::Single))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_ALGBFIAIMDJ_OFFSET))(this, a1, a2);
		}

		::EDHPIGIAOLE_CLGCOHMHCJE* CAFGAKJAHJO()
		{
			return ((::EDHPIGIAOLE_CLGCOHMHCJE*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_CAFGAKJAHJO_OFFSET))(this);
		}

		::System::Boolean JOIFJFPJPLK(::UnityEngine::Transform* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::CHALEFNMKHD* a5, ::System::Boolean a6, ::JLMHPEHICNM* a7)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::CHALEFNMKHD*, ::System::Boolean, ::JLMHPEHICNM*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_JOIFJFPJPLK_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void ALGBFIAIMDJ_1(::EDHPIGIAOLE_CLGCOHMHCJE* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::EDHPIGIAOLE_CLGCOHMHCJE*, ::System::Single))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_ALGBFIAIMDJ_1_OFFSET))(this, a1, a2);
		}

		::System::Void MPHAKAMIDNH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_MPHAKAMIDNH_OFFSET))(this, a1);
		}

		::System::Boolean KIGDKOIAHDA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_KIGDKOIAHDA_OFFSET))(this);
		}

		::System::Boolean EPGLFKIAELD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_EPGLFKIAELD_OFFSET))(this);
		}

		::System::Void __FinishMoveInstance_b__61_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE___FINISHMOVEINSTANCE_B__61_0_OFFSET))(this);
		}

	};
