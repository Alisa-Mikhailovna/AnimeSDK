#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class INNLEDLNDNN;
class KNKPLOGICFO;
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::GameCore { class BattleEventDataComponent; }
namespace RPG::GameCore { class BattleInstance; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelBattleEventCreate; }
namespace RPG::GameCore { class LevelBattleEventDie; }
namespace RPG::GameCore { class LevelCharacterDie; }
namespace RPG::GameCore { class LevelEntityEscape; }
namespace RPG::GameCore { class LevelGameModeStateChanged; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Animation; }

#define KBGHNFJMHHO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC2677E0)
#define KBGHNFJMHHO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC267D60)
#define KBGHNFJMHHO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2682E0)
#define KBGHNFJMHHO_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0xC2650D0)
#define KBGHNFJMHHO_EBEHFIGHJAM_OFFSET UNITYSDK_OFFSET(0xC265210)
#define KBGHNFJMHHO_EDDOHLBMOBB_OFFSET UNITYSDK_OFFSET(0xC265140)
#define KBGHNFJMHHO_EGJHNAOPEEP_OFFSET UNITYSDK_OFFSET(0xC2671F0)
#define KBGHNFJMHHO_EKEABIDBHNK_OFFSET UNITYSDK_OFFSET(0xC267590)
#define KBGHNFJMHHO_EOKIOHGPNIC_OFFSET UNITYSDK_OFFSET(0xC265450)
#define KBGHNFJMHHO_EPHIBCEHFHP_OFFSET UNITYSDK_OFFSET(0xC267350)
#define KBGHNFJMHHO_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xC2682A0)
#define KBGHNFJMHHO_HEBCEFFKJIM_OFFSET UNITYSDK_OFFSET(0xC266000)
#define KBGHNFJMHHO_HGBFHDKMPGC_OFFSET UNITYSDK_OFFSET(0xC2664E0)
#define KBGHNFJMHHO_HPFANEEJCBM_OFFSET UNITYSDK_OFFSET(0xC2653B0)
#define KBGHNFJMHHO_HPKPNIPIJEP_OFFSET UNITYSDK_OFFSET(0xC267650)
#define KBGHNFJMHHO_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0xC264BE0)
#define KBGHNFJMHHO_JKJMOGBMCCH_OFFSET UNITYSDK_OFFSET(0xC2652B0)
#define KBGHNFJMHHO_JPCPIBILKHH_OFFSET UNITYSDK_OFFSET(0xC2658F0)
#define KBGHNFJMHHO_LHKPODEPMDO_OFFSET UNITYSDK_OFFSET(0xC267750)
#define KBGHNFJMHHO_LJDOJCKMMDD_OFFSET UNITYSDK_OFFSET(0xC267250)
#define KBGHNFJMHHO_LKGGFNKEGKB_OFFSET UNITYSDK_OFFSET(0xC266090)
#define KBGHNFJMHHO_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xC264560)
#define KBGHNFJMHHO_OADFOHCNDOJ_OFFSET UNITYSDK_OFFSET(0xC267140)
#define KBGHNFJMHHO_OANKGOMOLEB_OFFSET UNITYSDK_OFFSET(0xC266560)
#define KBGHNFJMHHO_OFDDFDGKNPJ_OFFSET UNITYSDK_OFFSET(0xC265F70)
#define KBGHNFJMHHO_OMHEMAHCCNE_OFFSET UNITYSDK_OFFSET(0xC267410)
#define KBGHNFJMHHO_OMJAOCFAEFM_OFFSET UNITYSDK_OFFSET(0xC265980)
#define KBGHNFJMHHO_ONCHLFHHHDA_OFFSET UNITYSDK_OFFSET(0xC2674D0)
#define KBGHNFJMHHO_ONOAGPEGMKA_OFFSET UNITYSDK_OFFSET(0xC264510)
#define KBGHNFJMHHO_PHPGANHCEHL_OFFSET UNITYSDK_OFFSET(0xC2645D0)
#define KBGHNFJMHHO__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC2642E0)
#define KBGHNFJMHHO__ONBIND_OFFSET UNITYSDK_OFFSET(0xC2641A0)
#define KBGHNFJMHHO__ONTICK_OFFSET UNITYSDK_OFFSET(0xC264400)
#define KBGHNFJMHHO__PLAYFADE_B__8_0_OFFSET UNITYSDK_OFFSET(0xC2683F0)
#define KBGHNFJMHHO__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC2644B0)

inline static constexpr unsigned int KBGHNFJMHHO_TypeDefinitionIndex = 74826;

	class KBGHNFJMHHO : public ::FMPCODLIOLG
	{
	public:
		::KNKPLOGICFO* PCOMMLHHNOA; // 0x68
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
		::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::INNLEDLNDNN*>* EIKBOFILFGL; // 0x80
		::RPG::Client::PrefabLoadMeta* KKEMIFHIHEL; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::RPG::GameCore::GameEntity*>* DOPHJDGCECJ; // 0x90
		::UnityEngine::Animation* ALOLGOMCCCO; // 0x98
		::System::Boolean PENFJGJBOBI; // 0xA0
		::System::Boolean LDMLHEKMCEG; // 0xA1
		// static const ::System::Object EJEONLGGNBB; // 0x0
		// static const ::System::String* MLIPPKIFDON; // 0x0
		// static const ::System::String* FFEHFCONLCL; // 0x0
		// static const ::System::String* NCJEBGMPIBJ; // 0x0
		// static const ::System::String* IMEDIJIADDC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO__ONBIND_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KBGHNFJMHHO__ONTICK_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_NJBDJBHEBAN_OFFSET))(this, a1);
		}

		::System::Void JJBGNJFCHPL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_JJBGNJFCHPL_OFFSET))(this, a1);
		}

		::System::Void DOFNOIEDPFN(::RPG::GameCore::LevelGameModeStateChanged* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelGameModeStateChanged*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_DOFNOIEDPFN_OFFSET))(this, a1);
		}

		::System::Void EDDOHLBMOBB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_EDDOHLBMOBB_OFFSET))(this, a1);
		}

		::System::Void JKJMOGBMCCH(::RPG::GameCore::LevelBattleEventCreate* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelBattleEventCreate*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_JKJMOGBMCCH_OFFSET))(this, a1);
		}

		::System::Void JPCPIBILKHH(::RPG::GameCore::LevelEntityEscape* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelEntityEscape*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_JPCPIBILKHH_OFFSET))(this, a1);
		}

		::System::Void OFDDFDGKNPJ(::RPG::GameCore::LevelCharacterDie* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelCharacterDie*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_OFDDFDGKNPJ_OFFSET))(this, a1);
		}

		::System::Void HEBCEFFKJIM(::RPG::GameCore::LevelBattleEventDie* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelBattleEventDie*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_HEBCEFFKJIM_OFFSET))(this, a1);
		}

		::System::Void LKGGFNKEGKB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_LKGGFNKEGKB_OFFSET))(this, a1);
		}

		::System::Void HGBFHDKMPGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_HGBFHDKMPGC_OFFSET))(this);
		}

		::System::Void ONOAGPEGMKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_ONOAGPEGMKA_OFFSET))(this);
		}

		::System::Void OMJAOCFAEFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_OMJAOCFAEFM_OFFSET))(this);
		}

		::System::UInt32 HPFANEEJCBM(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_HPFANEEJCBM_OFFSET))(this, a1);
		}

		::System::Boolean EOKIOHGPNIC(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::UInt32))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_EOKIOHGPNIC_OFFSET))(this, a1, a2);
		}

		::System::Void PHPGANHCEHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_PHPGANHCEHL_OFFSET))(this);
		}

		::System::Void OANKGOMOLEB(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::UInt32))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_OANKGOMOLEB_OFFSET))(this, a1, a2);
		}

		::System::String* OADFOHCNDOJ(::RPG::GameCore::BattleEventDataComponent* a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::GameCore::BattleEventDataComponent*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_OADFOHCNDOJ_OFFSET))(this, a1);
		}

		::System::Boolean EBEHFIGHJAM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_EBEHFIGHJAM_OFFSET))(this);
		}

		::System::Boolean EGJHNAOPEEP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_EGJHNAOPEEP_OFFSET))(this);
		}

		::System::Void LJDOJCKMMDD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_LJDOJCKMMDD_OFFSET))(this, a1);
		}

		::System::Void EPHIBCEHFHP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_EPHIBCEHFHP_OFFSET))(this, a1);
		}

		::System::Void OMHEMAHCCNE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_OMHEMAHCCNE_OFFSET))(this, a1);
		}

		::System::Void ONCHLFHHHDA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_ONCHLFHHHDA_OFFSET))(this, a1);
		}

		::System::Void EKEABIDBHNK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_EKEABIDBHNK_OFFSET))(this, a1);
		}

		::System::Void HPKPNIPIJEP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_HPKPNIPIJEP_OFFSET))(this, a1);
		}

		::System::Void LHKPODEPMDO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_LHKPODEPMDO_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO_GET_HASTICK_OFFSET))(this);
		}

		::System::Void _PlayFade_b__8_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGHNFJMHHO__PLAYFADE_B__8_0_OFFSET))(this);
		}

	};
