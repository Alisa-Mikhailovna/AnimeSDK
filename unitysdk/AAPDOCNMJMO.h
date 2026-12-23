#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAPDOCNMJMO_HiddenStoryControlState.h"
#include "unitysdk/AAPDOCNMJMO_PuzzleState.h"
#include "unitysdk/GELIALJDFBL.h"
class BIDDFDEAEGB;
class EKFMIDBJDIA;
class GELIALJDFBL;
class HEAIEBHLCMJ;
namespace RPG::Client { class LuaUIController; }
namespace RPG::Client::Prop { class GravityBallBallController; }
namespace RPG::Client::Prop { class GravityBallWallController; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class GravityBallPuzzleControllerInit; }
namespace RPG::GameCore { class GravityBallUIParam; }
namespace RPG::GameCore { class RuntimeGroupInfo; }
namespace RPG::GameCore { class TargetFetchAdvPropEx; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define AAPDOCNMJMO_ABABGHJMHDA_OFFSET UNITYSDK_OFFSET(0xBA8C1A0)
#define AAPDOCNMJMO_ABMCNOGOOJA_OFFSET UNITYSDK_OFFSET(0xBA876C0)
#define AAPDOCNMJMO_ADBBHMIGIFL_OFFSET UNITYSDK_OFFSET(0xBA89590)
#define AAPDOCNMJMO_AGJGCNDLGBB_OFFSET UNITYSDK_OFFSET(0xBA8CCB0)
#define AAPDOCNMJMO_AHKHHIOFACB_OFFSET UNITYSDK_OFFSET(0xBA8DB40)
#define AAPDOCNMJMO_ALCABLFPMOK_OFFSET UNITYSDK_OFFSET(0xBA872E0)
#define AAPDOCNMJMO_APIGBAJFHHC_OFFSET UNITYSDK_OFFSET(0xBA8E010)
#define AAPDOCNMJMO_BIOIPLKDLGD_OFFSET UNITYSDK_OFFSET(0xBA89190)
#define AAPDOCNMJMO_BODONOAJJED_OFFSET UNITYSDK_OFFSET(0xBA87BE0)
#define AAPDOCNMJMO_BPILMHBJPEK_OFFSET UNITYSDK_OFFSET(0xBA8D490)
#define AAPDOCNMJMO_CAPJMFIHKKG_OFFSET UNITYSDK_OFFSET(0xBA88F30)
#define AAPDOCNMJMO_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA8E100)
#define AAPDOCNMJMO_CDCFKCICMNF_OFFSET UNITYSDK_OFFSET(0xBA86DC0)
#define AAPDOCNMJMO_CLNENPCJDBG_OFFSET UNITYSDK_OFFSET(0xBA87F20)
#define AAPDOCNMJMO_CODPLONMNDB_OFFSET UNITYSDK_OFFSET(0xBA8BF80)
#define AAPDOCNMJMO_CONBBIAIGGH_OFFSET UNITYSDK_OFFSET(0xBA8BD00)
#define AAPDOCNMJMO_CTOR_OFFSET UNITYSDK_OFFSET(0xBA8A6B0)
#define AAPDOCNMJMO_DBKMJIFFFNL_OFFSET UNITYSDK_OFFSET(0xBA8D5B0)
#define AAPDOCNMJMO_DFHOELKFOLP_OFFSET UNITYSDK_OFFSET(0xBA8D690)
#define AAPDOCNMJMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA8B530)
#define AAPDOCNMJMO_DNMMINDMLPE_OFFSET UNITYSDK_OFFSET(0xBA89A30)
#define AAPDOCNMJMO_DNNAGJKJONB_OFFSET UNITYSDK_OFFSET(0xBA871B0)
#define AAPDOCNMJMO_EFLDDPMNBKG_OFFSET UNITYSDK_OFFSET(0xBA8C680)
#define AAPDOCNMJMO_EGCEPNHPDBD_OFFSET UNITYSDK_OFFSET(0xBA894C0)
#define AAPDOCNMJMO_EJJIFAPKDCF_OFFSET UNITYSDK_OFFSET(0xBA87770)
#define AAPDOCNMJMO_EMFBFPHKMGI_OFFSET UNITYSDK_OFFSET(0xBA8D2E0)
#define AAPDOCNMJMO_EOEAIHIKBDM_OFFSET UNITYSDK_OFFSET(0xBA88E30)
#define AAPDOCNMJMO_FDHOAELMPJJ_OFFSET UNITYSDK_OFFSET(0xBA88580)
#define AAPDOCNMJMO_FGFFJBEKHBO_OFFSET UNITYSDK_OFFSET(0xBA8A120)
#define AAPDOCNMJMO_FMILDOKAEGK_OFFSET UNITYSDK_OFFSET(0xBA8D270)
#define AAPDOCNMJMO_FOGMBDNKIDC_OFFSET UNITYSDK_OFFSET(0xBA8A520)
#define AAPDOCNMJMO_FOHDBAEGHOI_OFFSET UNITYSDK_OFFSET(0xBA893D0)
#define AAPDOCNMJMO_GADNMANFHNH_OFFSET UNITYSDK_OFFSET(0xBA8C880)
#define AAPDOCNMJMO_GEBAGDANMLI_OFFSET UNITYSDK_OFFSET(0xBA8B7D0)
#define AAPDOCNMJMO_GJICBMOBOEG_OFFSET UNITYSDK_OFFSET(0xBA8A1A0)
#define AAPDOCNMJMO_GKPLHHOFPED_OFFSET UNITYSDK_OFFSET(0xBA899B0)
#define AAPDOCNMJMO_GMGGHNGGAPJ_OFFSET UNITYSDK_OFFSET(0xBA87330)
#define AAPDOCNMJMO_HGACHGJBFCA_OFFSET UNITYSDK_OFFSET(0xBA87200)
#define AAPDOCNMJMO_HHHBEJAAPDN_OFFSET UNITYSDK_OFFSET(0xBA8DAF0)
#define AAPDOCNMJMO_HOIFDAOJCBH_OFFSET UNITYSDK_OFFSET(0xBA88270)
#define AAPDOCNMJMO_IBCJKBKEPDF_OFFSET UNITYSDK_OFFSET(0xBA8CE20)
#define AAPDOCNMJMO_IBKEIMALJHA_OFFSET UNITYSDK_OFFSET(0xBA89420)
#define AAPDOCNMJMO_IEAHNMFHGEM_OFFSET UNITYSDK_OFFSET(0xBA870D0)
#define AAPDOCNMJMO_IGLNDEHJFFK_OFFSET UNITYSDK_OFFSET(0xBA89510)
#define AAPDOCNMJMO_IMCCKCAILEI_OFFSET UNITYSDK_OFFSET(0xBA8C3C0)
#define AAPDOCNMJMO_JBHPALKNPKE_OFFSET UNITYSDK_OFFSET(0xBA89BC0)
#define AAPDOCNMJMO_JDHAHELKOLL_OFFSET UNITYSDK_OFFSET(0xBA87DC0)
#define AAPDOCNMJMO_JIEPFPCIFIM_OFFSET UNITYSDK_OFFSET(0xBA8CE70)
#define AAPDOCNMJMO_KEBNJBNGCDL_OFFSET UNITYSDK_OFFSET(0xBA89780)
#define AAPDOCNMJMO_KEJDABLAGBB_OFFSET UNITYSDK_OFFSET(0xBA87B30)
#define AAPDOCNMJMO_KKFAFJGFFKB_OFFSET UNITYSDK_OFFSET(0xBA8C720)
#define AAPDOCNMJMO_KLAACAICLII_OFFSET UNITYSDK_OFFSET(0xBA88EB0)
#define AAPDOCNMJMO_LBGGBHIKKDO_OFFSET UNITYSDK_OFFSET(0xBA89DD0)
#define AAPDOCNMJMO_LCDDGNJGECI_OFFSET UNITYSDK_OFFSET(0xBA87E50)
#define AAPDOCNMJMO_LCKIGENJECP_OFFSET UNITYSDK_OFFSET(0xBA88990)
#define AAPDOCNMJMO_LIMAKMBIOBO_OFFSET UNITYSDK_OFFSET(0xBA8CB30)
#define AAPDOCNMJMO_LJIGGIHPEII_OFFSET UNITYSDK_OFFSET(0xBA89470)
#define AAPDOCNMJMO_MEKEBAPOJKG_OFFSET UNITYSDK_OFFSET(0xBA89830)
#define AAPDOCNMJMO_MHLAJOMDJOG_OFFSET UNITYSDK_OFFSET(0xBA873F0)
#define AAPDOCNMJMO_MMFOIDAGEBN_OFFSET UNITYSDK_OFFSET(0xBA87C40)
#define AAPDOCNMJMO_MNEAKBKKFIG_OFFSET UNITYSDK_OFFSET(0xBA8BB80)
#define AAPDOCNMJMO_NCKCDKHKOCI_OFFSET UNITYSDK_OFFSET(0xBA8DEF0)
#define AAPDOCNMJMO_NDCJMPMNJCI_OFFSET UNITYSDK_OFFSET(0xBA8B580)
#define AAPDOCNMJMO_NEOJNAKHJFA_OFFSET UNITYSDK_OFFSET(0xBA8A7C0)
#define AAPDOCNMJMO_NFDFLNCPGML_OFFSET UNITYSDK_OFFSET(0xBA8CBC0)
#define AAPDOCNMJMO_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xBA89D50)
#define AAPDOCNMJMO_NNDNEKLDLNJ_OFFSET UNITYSDK_OFFSET(0xBA8BC40)
#define AAPDOCNMJMO_OGIHKMHFJHJ_OFFSET UNITYSDK_OFFSET(0xBA8C480)
#define AAPDOCNMJMO_OIPFKKCKMMH_OFFSET UNITYSDK_OFFSET(0xBA8A3C0)
#define AAPDOCNMJMO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBA8AA40)
#define AAPDOCNMJMO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBA8B120)
#define AAPDOCNMJMO_OOIGPNAIKKJ_OFFSET UNITYSDK_OFFSET(0xBA8A600)
#define AAPDOCNMJMO_PCNKCMAGJDO_OFFSET UNITYSDK_OFFSET(0xBA88870)
#define AAPDOCNMJMO_PLDFBNAMPOC_OFFSET UNITYSDK_OFFSET(0xBA879C0)
#define AAPDOCNMJMO_TICK_OFFSET UNITYSDK_OFFSET(0xBA8B440)

inline static constexpr unsigned int AAPDOCNMJMO_TypeDefinitionIndex = 55194;

	class AAPDOCNMJMO : public ::GELIALJDFBL
	{
	public:
		::GELIALJDFBL* GEFODDHINGB; // 0x18
		::RPG::GameCore::GravityBallUIParam* DMFEKIIDMFL; // 0x20
		::UnityEngine::Transform* JLANDCOEBAO; // 0x28
		::RPG::GameCore::GameEntity* DKKFNMKDCAI; // 0x30
		::RPG::GameCore::GravityBallPuzzleControllerInit* OFKGLJOAMLD; // 0x38
		::System::String* CNCKKHFDLKL; // 0x40
		::RPG::Client::Prop::GravityBallBallController* FANCKKPHOLB; // 0x48
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*>* FONPBABDCCN; // 0x50
		::RPG::GameCore::GameEntity* MACLEPFOGGC; // 0x58
		::RPG::Client::LuaUIController* HHCECGELKHL; // 0x60
		::RPG::Client::Prop::GravityBallWallController* GEDBKFOKKNE; // 0x68
		::UnityEngine::GameObject* MJFOPNGAPHL; // 0x70
		::BIDDFDEAEGB* NMCGNBHEBCL; // 0x78
		::HEAIEBHLCMJ* MGBABGFLKHN; // 0x80
		::RPG::GameCore::GameEntity* PKPCLBHFIKJ; // 0x88
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x90
		::System::String* MJFPMIEJABI; // 0x98
		::System::Single AHCDHEPILPK; // 0xA0
		::AAPDOCNMJMO_PuzzleState JNBOICMADPC; // 0xA4
		::System::UInt64 COOGOKOECMC; // 0xA8
		::System::Int32 HKCMLPINNOJ; // 0xB0
		::AAPDOCNMJMO_HiddenStoryControlState NELHPKJOBPH; // 0xB4
		::System::Boolean EDGCMJOLMHL; // 0xB8
		::System::Boolean FNBJNNGMFPB; // 0xB9
		::System::Int16 MNLAPFDINBP; // 0xBA
		::System::Single GINCBGLILDC; // 0xBC
		::System::Single HNNFPFCBOEI; // 0xC0
		static ::System::Action** StaticGet_GBIMLGCDMEI()
		{
			return (::System::Action**)UnitySDK::FromName("", "AAPDOCNMJMO")->GetStaticField(0x191C0);
		}

		static ::System::String** StaticGet_MNFHKIOPBKM()
		{
			return (::System::String**)UnitySDK::FromName("", "AAPDOCNMJMO")->GetStaticField(0x191C8);
		}

		static ::System::Boolean* StaticGet_FBFLGJKLLJE()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "AAPDOCNMJMO")->GetStaticField(0x6590);
		}

		// static const ::System::String* BNKDGNMCIIF; // 0x0
		// static const ::System::String* PGGJIPJPLHM; // 0x0
		// static const ::System::String* LFFDGCNMECG; // 0x0
		// static const ::System::String* LHAONJCCJAF; // 0x0
		// static const ::System::String* KIBHJFOFCGK; // 0x0
		// static const ::System::String* KKJAMFJLHJD; // 0x0
		// static const ::System::String* IKPEKEFFFLD; // 0x0
		// static const ::System::String* CDKIPCJKNAJ; // 0x0
		// static const ::System::String* LPHCBMLMGPD; // 0x0
		// static const ::System::String* JNNCKDHKKJJ; // 0x0
		// static const ::System::String* OIIPAMALLEH; // 0x0
		// static const ::System::String* DDENMAJCEBJ; // 0x0
		// static const ::System::String* HCNBDPDIJHD; // 0x0
		// static const ::System::String* IPPNPBFAKGD; // 0x0
		// static const ::System::String* CMAOOMKDPBD; // 0x0
		// static const ::System::String* HELLKAFMGBP; // 0x0
		// static const ::System::String* LLIDCIFEKOM; // 0x0
		// static const ::System::String* BPNDOAGEGMO; // 0x0
		// static const ::System::String* HOAOHOEEIEI; // 0x0
		// static const ::System::String* DODPKCCAKIA; // 0x0
		// static const ::System::String* GIIACOIOIHA; // 0x0
		// static const ::System::String* OMFGBCIDNMO; // 0x0
		// static const ::System::String* JLCCODLDNHE; // 0x0
		// static const ::System::String* IGPNFPCPBLI; // 0x0
		// static const ::System::String* BFPEJLEPIED; // 0x0
		// static const ::System::String* BKDOKILCNKH; // 0x0
		// static const ::System::String* PNKALJBLJLG; // 0x0
		// static const ::System::String* OIFDKCBBODL; // 0x0
		// static const ::System::String* EIOPBCMIKLG; // 0x0
		// static const ::System::String* JJMNLEMMKEO; // 0x0
		// static const ::System::String* APBKMMPEHAC; // 0x0
		// static const ::System::String* OMFDAJCNGFJ; // 0x0
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GravityBallPuzzleControllerInit* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GravityBallPuzzleControllerInit*))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAPDOCNMJMO_CCTOR_OFFSET))();
		}

		::System::Void CDCFKCICMNF(::UnityEngine::Collider* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_CDCFKCICMNF_OFFSET))(this, a1);
		}

		::System::Void DNNAGJKJONB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_DNNAGJKJONB_OFFSET))(this);
		}

		::System::Void ALCABLFPMOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_ALCABLFPMOK_OFFSET))(this);
		}

		::System::Void GMGGHNGGAPJ(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_GMGGHNGGAPJ_OFFSET))(this, a1);
		}

		::System::Void ABMCNOGOOJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_ABMCNOGOOJA_OFFSET))(this);
		}

		::System::Void EJJIFAPKDCF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_EJJIFAPKDCF_OFFSET))(this);
		}

		::System::Void PLDFBNAMPOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_PLDFBNAMPOC_OFFSET))(this);
		}

		::System::Void MMFOIDAGEBN(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_MMFOIDAGEBN_OFFSET))(this, a1);
		}

		::System::Void JDHAHELKOLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_JDHAHELKOLL_OFFSET))(this);
		}

		::System::Void LCDDGNJGECI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_LCDDGNJGECI_OFFSET))(this);
		}

		::System::String* KEJDABLAGBB(::System::Single a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_KEJDABLAGBB_OFFSET))(this, a1);
		}

		::System::Void BODONOAJJED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_BODONOAJJED_OFFSET))(this);
		}

		::System::Void HOIFDAOJCBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_HOIFDAOJCBH_OFFSET))(this);
		}

		::System::Void PCNKCMAGJDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_PCNKCMAGJDO_OFFSET))(this);
		}

		::System::Void LCKIGENJECP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_LCKIGENJECP_OFFSET))(this);
		}

		::System::String* EOEAIHIKBDM(::System::Int16 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_EOEAIHIKBDM_OFFSET))(this, a1);
		}

		::System::String* CAPJMFIHKKG(::System::Int16 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_CAPJMFIHKKG_OFFSET))(this, a1);
		}

		::System::Void BIOIPLKDLGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_BIOIPLKDLGD_OFFSET))(this);
		}

		::System::Void FOHDBAEGHOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_FOHDBAEGHOI_OFFSET))(this);
		}

		::System::Void IBKEIMALJHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_IBKEIMALJHA_OFFSET))(this);
		}

		::System::Void LJIGGIHPEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_LJIGGIHPEII_OFFSET))(this);
		}

		::System::Void EGCEPNHPDBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_EGCEPNHPDBD_OFFSET))(this);
		}

		::System::Void KLAACAICLII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_KLAACAICLII_OFFSET))(this);
		}

		::System::Void IGLNDEHJFFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_IGLNDEHJFFK_OFFSET))(this);
		}

		::System::Void ADBBHMIGIFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_ADBBHMIGIFL_OFFSET))(this);
		}

		::System::Void KEBNJBNGCDL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_KEBNJBNGCDL_OFFSET))(this, a1);
		}

		::System::Void MEKEBAPOJKG(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_MEKEBAPOJKG_OFFSET))(this, a1, a2);
		}

		static ::System::Boolean GKPLHHOFPED()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AAPDOCNMJMO_GKPLHHOFPED_OFFSET))();
		}

		::System::Void DNMMINDMLPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_DNMMINDMLPE_OFFSET))(this);
		}

		::System::Void JBHPALKNPKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_JBHPALKNPKE_OFFSET))(this);
		}

		::System::Void NMPLHCJKEOI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_NMPLHCJKEOI_OFFSET))(this, a1);
		}

		::System::Void FGFFJBEKHBO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_FGFFJBEKHBO_OFFSET))(this, a1);
		}

		::System::Void OIPFKKCKMMH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_OIPFKKCKMMH_OFFSET))(this, a1);
		}

		::System::Void OOIGPNAIKKJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_OOIGPNAIKKJ_OFFSET))(this, a1);
		}

		::System::Void NEOJNAKHJFA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_NEOJNAKHJFA_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_TICK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_DISPOSE_OFFSET))(this);
		}

		::System::Void NDCJMPMNJCI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_NDCJMPMNJCI_OFFSET))(this);
		}

		::System::Void GEBAGDANMLI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_GEBAGDANMLI_OFFSET))(this, a1);
		}

		::System::Void MNEAKBKKFIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_MNEAKBKKFIG_OFFSET))(this);
		}

		::System::Void NNDNEKLDLNJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_NNDNEKLDLNJ_OFFSET))(this);
		}

		::System::Void CONBBIAIGGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_CONBBIAIGGH_OFFSET))(this);
		}

		::System::Void CODPLONMNDB(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_CODPLONMNDB_OFFSET))(this, a1);
		}

		::System::Void ABABGHJMHDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_ABABGHJMHDA_OFFSET))(this);
		}

		::System::Void OGIHKMHFJHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_OGIHKMHFJHJ_OFFSET))(this);
		}

		::System::Void EFLDDPMNBKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_EFLDDPMNBKG_OFFSET))(this);
		}

		::System::Void GADNMANFHNH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_GADNMANFHNH_OFFSET))(this);
		}

		::System::Void LIMAKMBIOBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_LIMAKMBIOBO_OFFSET))(this);
		}

		::System::Void NFDFLNCPGML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_NFDFLNCPGML_OFFSET))(this);
		}

		::System::Void GJICBMOBOEG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_GJICBMOBOEG_OFFSET))(this);
		}

		::System::Void AGJGCNDLGBB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_AGJGCNDLGBB_OFFSET))(this);
		}

		::System::Void IBCJKBKEPDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_IBCJKBKEPDF_OFFSET))(this);
		}

		::System::Void MHLAJOMDJOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_MHLAJOMDJOG_OFFSET))(this);
		}

		::System::Void JIEPFPCIFIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_JIEPFPCIFIM_OFFSET))(this);
		}

		::System::Void LBGGBHIKKDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_LBGGBHIKKDO_OFFSET))(this);
		}

		::System::Void DFHOELKFOLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_DFHOELKFOLP_OFFSET))(this);
		}

		::System::Void CLNENPCJDBG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_CLNENPCJDBG_OFFSET))(this);
		}

		::System::Void HHHBEJAAPDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_HHHBEJAAPDN_OFFSET))(this);
		}

		::System::Void IMCCKCAILEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_IMCCKCAILEI_OFFSET))(this);
		}

		::System::Void AHKHHIOFACB(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_AHKHHIOFACB_OFFSET))(this, a1);
		}

		::System::Void KKFAFJGFFKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_KKFAFJGFFKB_OFFSET))(this);
		}

		::System::Void FMILDOKAEGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_FMILDOKAEGK_OFFSET))(this);
		}

		::RPG::GameCore::TargetFetchAdvPropEx* FDHOAELMPJJ()
		{
			return ((::RPG::GameCore::TargetFetchAdvPropEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_FDHOAELMPJJ_OFFSET))(this);
		}

		::System::Void EMFBFPHKMGI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_EMFBFPHKMGI_OFFSET))(this, a1);
		}

		::RPG::GameCore::RuntimeGroupInfo* APIGBAJFHHC()
		{
			return ((::RPG::GameCore::RuntimeGroupInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_APIGBAJFHHC_OFFSET))(this);
		}

		::System::Void NCKCDKHKOCI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_NCKCDKHKOCI_OFFSET))(this);
		}

		::System::Void BPILMHBJPEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_BPILMHBJPEK_OFFSET))(this);
		}

		::System::Void FOGMBDNKIDC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_FOGMBDNKIDC_OFFSET))(this);
		}

		::System::Void IEAHNMFHGEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_IEAHNMFHGEM_OFFSET))(this);
		}

		::System::Void HGACHGJBFCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_HGACHGJBFCA_OFFSET))(this);
		}

		::System::Void DBKMJIFFFNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDOCNMJMO_DBKMJIFFFNL_OFFSET))(this);
		}

	};
