#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/Match3/ChessBoardState.h"
#include "unitysdk/RPG/Client/LittleGame/Match3/Match3GameState.h"
#include "unitysdk/RPG/Client/LittleGame/Match3/MatchThreeGameMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class BOMFGKDLHIB;
class CNPJKKGEDPC;
class EFHNDMENDHI;
class EPPDPBEBKBO;
class FDPALAEIHPB;
class JGKEMOKPEBK;
class MBNKFCKGFCN;
class OKLLHAFFNAA;
class PLKAJKKLGOL;
class PMBGIIOPHGE;
namespace RPG { template <typename T1, typename T2> class PoolDictionary_2; }
namespace RPG { template <typename T> class PoolList_1; }
namespace RPG::Client { class MatchThreeBoard; }
namespace RPG::Client { class MatchThreeGame; }
namespace RPG::Client { class MatchThreeGameProp; }
namespace RPG::Client::LittleGame { class MatchThreeTimelineBattleField; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore::Match3 { class BirdPieceTypeWeightConfig; }
namespace RPG::GameCore::Match3 { class BombCreateConfig; }
namespace RPG::GameCore::Match3 { class Match3BirdSkillConfig; }
namespace RPG::GameCore::Match3 { class PieceConfig; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HJDNCNIPOKM_BANGDNOLHCG_OFFSET UNITYSDK_OFFSET(0x177DBB30)
#define HJDNCNIPOKM_BBHANAMMPHK_OFFSET UNITYSDK_OFFSET(0x177D9C00)
#define HJDNCNIPOKM_BJDODFLFJOA_OFFSET UNITYSDK_OFFSET(0x177DA2D0)
#define HJDNCNIPOKM_CBFIMEDGENA_OFFSET UNITYSDK_OFFSET(0x177DCFD0)
#define HJDNCNIPOKM_CEKEJHABBNH_OFFSET UNITYSDK_OFFSET(0x177DF0B0)
#define HJDNCNIPOKM_CFECLOCBHIO_OFFSET UNITYSDK_OFFSET(0x177DB370)
#define HJDNCNIPOKM_CLABIOEEDDO_OFFSET UNITYSDK_OFFSET(0x177DB2B0)
#define HJDNCNIPOKM_CLCGAIDLHNB_OFFSET UNITYSDK_OFFSET(0x177DBD80)
#define HJDNCNIPOKM_CTOR_OFFSET UNITYSDK_OFFSET(0x177DFEB0)
#define HJDNCNIPOKM_DKAMIGJIOIF_OFFSET UNITYSDK_OFFSET(0x177DA420)
#define HJDNCNIPOKM_EALFFFCKDPK_OFFSET UNITYSDK_OFFSET(0x177DD9B0)
#define HJDNCNIPOKM_EDOODLNAKNN_OFFSET UNITYSDK_OFFSET(0x177DA630)
#define HJDNCNIPOKM_EENDCLLONJL_OFFSET UNITYSDK_OFFSET(0x177DAC90)
#define HJDNCNIPOKM_EIBDFGHFLJO_OFFSET UNITYSDK_OFFSET(0x177DEDD0)
#define HJDNCNIPOKM_ENHIMFLIEPJ_OFFSET UNITYSDK_OFFSET(0x177DDA40)
#define HJDNCNIPOKM_EOIHEIKFCLF_OFFSET UNITYSDK_OFFSET(0x177DDAE0)
#define HJDNCNIPOKM_EPFOAEPBBLI_OFFSET UNITYSDK_OFFSET(0x177DF010)
#define HJDNCNIPOKM_FFLKGGNEOGK_OFFSET UNITYSDK_OFFSET(0x177DBFF0)
#define HJDNCNIPOKM_FIPNHANOPNL_OFFSET UNITYSDK_OFFSET(0x177DABB0)
#define HJDNCNIPOKM_FMBMGKLNCCP_OFFSET UNITYSDK_OFFSET(0x177DD050)
#define HJDNCNIPOKM_FNBAPDFOBIH_OFFSET UNITYSDK_OFFSET(0x177DD2F0)
#define HJDNCNIPOKM_FPEEEBNBEAD_OFFSET UNITYSDK_OFFSET(0x177D94F0)
#define HJDNCNIPOKM_GBCGMPKFNOK_OFFSET UNITYSDK_OFFSET(0x177DB1F0)
#define HJDNCNIPOKM_GBOENALBIIC_OFFSET UNITYSDK_OFFSET(0x177D9400)
#define HJDNCNIPOKM_GDEEJHAEBFM_OFFSET UNITYSDK_OFFSET(0x177DD600)
#define HJDNCNIPOKM_GEDILJDDHIB_OFFSET UNITYSDK_OFFSET(0x177DFBF0)
#define HJDNCNIPOKM_GET_ISPVP1V1NETWORKDATAREADY_OFFSET UNITYSDK_OFFSET(0x177DFE70)
#define HJDNCNIPOKM_GET_ISPVPNETWORKDATAREADY_OFFSET UNITYSDK_OFFSET(0x177DFE50)
#define HJDNCNIPOKM_GET_ISPVPROYALENETWORKDATAREADY_OFFSET UNITYSDK_OFFSET(0x177DFE90)
#define HJDNCNIPOKM_GMMFEEMDNCL_OFFSET UNITYSDK_OFFSET(0x177DBB40)
#define HJDNCNIPOKM_GOCCCBMKPCA_OFFSET UNITYSDK_OFFSET(0x177DE830)
#define HJDNCNIPOKM_GPEIHDBNGDI_OFFSET UNITYSDK_OFFSET(0x177DF9E0)
#define HJDNCNIPOKM_HAAJEMEAMFD_OFFSET UNITYSDK_OFFSET(0x177DC7B0)
#define HJDNCNIPOKM_HFKNNJEEFAB_OFFSET UNITYSDK_OFFSET(0x177D9850)
#define HJDNCNIPOKM_HKNKKOAJCJM_OFFSET UNITYSDK_OFFSET(0x177DB110)
#define HJDNCNIPOKM_HPIPMPOLFBL_OFFSET UNITYSDK_OFFSET(0x177DF160)
#define HJDNCNIPOKM_IACMGIOALHH_OFFSET UNITYSDK_OFFSET(0x177DA020)
#define HJDNCNIPOKM_IAEPNEMFGKH_OFFSET UNITYSDK_OFFSET(0x177DC930)
#define HJDNCNIPOKM_IEIEIPFBHGM_OFFSET UNITYSDK_OFFSET(0x177DED20)
#define HJDNCNIPOKM_IFHHNNJFNOO_OFFSET UNITYSDK_OFFSET(0x177DA1D0)
#define HJDNCNIPOKM_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0x177DD0C0)
#define HJDNCNIPOKM_IKOIPJNFAEM_OFFSET UNITYSDK_OFFSET(0x177DAD00)
#define HJDNCNIPOKM_INGAPLKFKGJ_OFFSET UNITYSDK_OFFSET(0x177DBE70)
#define HJDNCNIPOKM_IOEMBMNGIIC_OFFSET UNITYSDK_OFFSET(0x177DF450)
#define HJDNCNIPOKM_JFNPBEOCKOD_OFFSET UNITYSDK_OFFSET(0x177DAA50)
#define HJDNCNIPOKM_JHLNDEPLFHM_OFFSET UNITYSDK_OFFSET(0x177DAEA0)
#define HJDNCNIPOKM_JNCMNJHEOOA_OFFSET UNITYSDK_OFFSET(0x177DEA90)
#define HJDNCNIPOKM_JOINOIMMLAC_OFFSET UNITYSDK_OFFSET(0x177DEEF0)
#define HJDNCNIPOKM_JPAGJABFLCE_OFFSET UNITYSDK_OFFSET(0x177DAF70)
#define HJDNCNIPOKM_KNIICBLCKLF_OFFSET UNITYSDK_OFFSET(0x177DB260)
#define HJDNCNIPOKM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x177D9170)
#define HJDNCNIPOKM_LGGHPHPLIPN_OFFSET UNITYSDK_OFFSET(0x177D96E0)
#define HJDNCNIPOKM_MIPMEOLJNGI_OFFSET UNITYSDK_OFFSET(0x177DA3B0)
#define HJDNCNIPOKM_MKKODKICHBN_OFFSET UNITYSDK_OFFSET(0x177DF740)
#define HJDNCNIPOKM_MLOECEPDAOB_OFFSET UNITYSDK_OFFSET(0x177DA840)
#define HJDNCNIPOKM_NMLLENFFMKO_OFFSET UNITYSDK_OFFSET(0x177DA340)
#define HJDNCNIPOKM_NOEENPADJKB_OFFSET UNITYSDK_OFFSET(0x177DEC40)
#define HJDNCNIPOKM_ONEFCHACIDP_OFFSET UNITYSDK_OFFSET(0x177DB040)
#define HJDNCNIPOKM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x177D9800)
#define HJDNCNIPOKM_PAKNPEGNPDB_OFFSET UNITYSDK_OFFSET(0x177DCE50)
#define HJDNCNIPOKM_PDHDDJOOLLL_OFFSET UNITYSDK_OFFSET(0x177DADD0)
#define HJDNCNIPOKM_PHLPHJPECLN_OFFSET UNITYSDK_OFFSET(0x177D98D0)
#define HJDNCNIPOKM_PMNKHFHADCP_OFFSET UNITYSDK_OFFSET(0x177DAB00)
#define HJDNCNIPOKM_SET_ISPVP1V1NETWORKDATAREADY_OFFSET UNITYSDK_OFFSET(0x177DFE80)
#define HJDNCNIPOKM_SET_ISPVPNETWORKDATAREADY_OFFSET UNITYSDK_OFFSET(0x177DFE60)
#define HJDNCNIPOKM_SET_ISPVPROYALENETWORKDATAREADY_OFFSET UNITYSDK_OFFSET(0x177DFEA0)

inline static constexpr unsigned int HJDNCNIPOKM_TypeDefinitionIndex = 80134;

	class HJDNCNIPOKM : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::RPG::GameCore::Match3::PieceConfig*>* DAMCNHHCGPB; // 0x10
		::RPG::Client::LittleGame::MatchThreeTimelineBattleField* NJGEMGKDBCM; // 0x18
		::System::Collections::Generic::List_1<::RPG::Client::MatchThreeGameProp*>* NMHLIAHHGGM; // 0x20
		::BOMFGKDLHIB* PDENFEFCAGN; // 0x28
		::System::Action_1<::RPG::Client::LittleGame::Match3::Match3GameState>* EFKLHOJHCEG; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::RPG::GameCore::Match3::PieceConfig*>* AEMBMHAIFMB; // 0x38
		::System::String* JLFLLPEIKGF; // 0x40
		::RPG::GameCore::GameEntity* LIDKFDENKAP; // 0x48
		::System::Collections::Generic::List_1<::RPG::Client::MatchThreeGameProp*>* NDOAIECPLBE; // 0x50
		::RPG::GameCore::Match3::Match3BirdSkillConfig* LJHHGLJAJFC; // 0x58
		::CNPJKKGEDPC* MOAHPOKJFMH; // 0x60
		::System::Action* MJBDDBBGBLJ; // 0x68
		::FDPALAEIHPB* FKINCGODJEP; // 0x70
		::System::Collections::Generic::List_1<::RPG::GameCore::Match3::BombCreateConfig*>* DIAGMGFBMNB; // 0x78
		::RPG::Client::MatchThreeBoard* PCDGPKPNIOE; // 0x80
		::System::Collections::Generic::List_1<::RPG::GameCore::Match3::PieceConfig*>* GPLJOCJABDG; // 0x88
		::System::Action* LKGCGEDKPDP; // 0x90
		::RPG::GameCore::Match3::Match3BirdSkillConfig* CINFFNNKCHF; // 0x98
		::RPG::Client::LittleGame::Match3::MatchThreeGameMode GICHGNGMBGD; // 0xA0
		::System::UInt32 CCNEOCIJAJA; // 0xA4
		::System::Boolean _IsPvp1v1NetworkDataReady_k__BackingField; // 0xA8
		::System::Boolean _IsPvpNetworkDataReady_k__BackingField; // 0xA9
		::System::Boolean EMHAACACFOM; // 0xAA
		::System::Boolean _IsPvpRoyaleNetworkDataReady_k__BackingField; // 0xAB
		::System::UInt32 JCGAHCNJFJP; // 0xAC
		::System::UInt32 NIGHDMEGFNF; // 0xB0
		::System::UInt32 CNDNIFAFBGK; // 0xB4
		::System::UInt32 BMLFMMNOJJM; // 0xB8
		// static const ::System::Object PMEHFMCKBKJ; // 0x0
		// static const ::System::Object PPKPAIPGGJB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void LGGHPHPLIPN(::RPG::Client::MatchThreeBoard* a1, ::RPG::Client::LittleGame::MatchThreeTimelineBattleField* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MatchThreeBoard*, ::RPG::Client::LittleGame::MatchThreeTimelineBattleField*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_LGGHPHPLIPN_OFFSET))(this, a1, a2);
		}

		::System::Void PAGKOAEOLKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_PAGKOAEOLKA_OFFSET))(this);
		}

		::System::Void PHLPHJPECLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_PHLPHJPECLN_OFFSET))(this);
		}

		::System::Void BBHANAMMPHK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_BBHANAMMPHK_OFFSET))(this);
		}

		::System::Void BJDODFLFJOA(::EFHNDMENDHI* a1, ::RPG::Client::LittleGame::Match3::Match3GameState a2)
		{
			return ((::System::Void(*)(::PVOID, ::EFHNDMENDHI*, ::RPG::Client::LittleGame::Match3::Match3GameState))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_BJDODFLFJOA_OFFSET))(this, a1, a2);
		}

		::System::Void NMLLENFFMKO(::EFHNDMENDHI* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::EFHNDMENDHI*, ::System::Boolean))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_NMLLENFFMKO_OFFSET))(this, a1, a2);
		}

		::System::Boolean MIPMEOLJNGI(::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_MIPMEOLJNGI_OFFSET))(this, a1);
		}

		::System::Void DKAMIGJIOIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_DKAMIGJIOIF_OFFSET))(this);
		}

		::System::Void EDOODLNAKNN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_EDOODLNAKNN_OFFSET))(this);
		}

		::System::Void MLOECEPDAOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_MLOECEPDAOB_OFFSET))(this);
		}

		::RPG::Client::LittleGame::Match3::Match3GameState JFNPBEOCKOD()
		{
			return ((::RPG::Client::LittleGame::Match3::Match3GameState(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_JFNPBEOCKOD_OFFSET))(this);
		}

		::RPG::Client::LittleGame::Match3::ChessBoardState PMNKHFHADCP()
		{
			return ((::RPG::Client::LittleGame::Match3::ChessBoardState(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_PMNKHFHADCP_OFFSET))(this);
		}

		::System::Boolean FIPNHANOPNL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_FIPNHANOPNL_OFFSET))(this);
		}

		::System::Boolean EENDCLLONJL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_EENDCLLONJL_OFFSET))(this);
		}

		::MBNKFCKGFCN* IKOIPJNFAEM()
		{
			return ((::MBNKFCKGFCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_IKOIPJNFAEM_OFFSET))(this);
		}

		::PMBGIIOPHGE* PDHDDJOOLLL()
		{
			return ((::PMBGIIOPHGE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_PDHDDJOOLLL_OFFSET))(this);
		}

		::OKLLHAFFNAA* JHLNDEPLFHM()
		{
			return ((::OKLLHAFFNAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_JHLNDEPLFHM_OFFSET))(this);
		}

		::JGKEMOKPEBK* JPAGJABFLCE()
		{
			return ((::JGKEMOKPEBK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_JPAGJABFLCE_OFFSET))(this);
		}

		::EPPDPBEBKBO* ONEFCHACIDP()
		{
			return ((::EPPDPBEBKBO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_ONEFCHACIDP_OFFSET))(this);
		}

		::System::UInt64 HKNKKOAJCJM()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_HKNKKOAJCJM_OFFSET))(this);
		}

		::System::Boolean GBCGMPKFNOK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_GBCGMPKFNOK_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::UInt32, ::System::UInt32> KNIICBLCKLF()
		{
			return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_KNIICBLCKLF_OFFSET))(this);
		}

		::System::Void CLABIOEEDDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_CLABIOEEDDO_OFFSET))(this);
		}

		::System::Void CFECLOCBHIO(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_CFECLOCBHIO_OFFSET))(this, a1, a2);
		}

		::System::Void INGAPLKFKGJ(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_INGAPLKFKGJ_OFFSET))(this, a1, a2);
		}

		::System::Void FFLKGGNEOGK(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_FFLKGGNEOGK_OFFSET))(this, a1, a2);
		}

		::System::Void HAAJEMEAMFD(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_HAAJEMEAMFD_OFFSET))(this, a1, a2);
		}

		::System::Void IAEPNEMFGKH(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_IAEPNEMFGKH_OFFSET))(this, a1, a2);
		}

		::System::Void PAKNPEGNPDB(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_PAKNPEGNPDB_OFFSET))(this, a1, a2);
		}

		::System::Void CBFIMEDGENA(::RPG::Client::LittleGame::Match3::ChessBoardState a1, ::RPG::Client::LittleGame::Match3::ChessBoardState a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::Match3::ChessBoardState, ::RPG::Client::LittleGame::Match3::ChessBoardState))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_CBFIMEDGENA_OFFSET))(this, a1, a2);
		}

		::System::Void FMBMGKLNCCP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_FMBMGKLNCCP_OFFSET))(this, a1);
		}

		::System::Void IIFINBAGBDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_IIFINBAGBDG_OFFSET))(this);
		}

		::System::Void FNBAPDFOBIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_FNBAPDFOBIH_OFFSET))(this);
		}

		::System::Void GBOENALBIIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_GBOENALBIIC_OFFSET))(this);
		}

		::System::Void EALFFFCKDPK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_EALFFFCKDPK_OFFSET))(this);
		}

		::System::Void GDEEJHAEBFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_GDEEJHAEBFM_OFFSET))(this);
		}

		::EFHNDMENDHI* CEKEJHABBNH(::System::String* a1)
		{
			return ((::EFHNDMENDHI*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_CEKEJHABBNH_OFFSET))(this, a1);
		}

		::System::Void ENHIMFLIEPJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_ENHIMFLIEPJ_OFFSET))(this);
		}

		::System::Void IFHHNNJFNOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_IFHHNNJFNOO_OFFSET))(this);
		}

		::System::Void HFKNNJEEFAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_HFKNNJEEFAB_OFFSET))(this);
		}

		::System::Void GOCCCBMKPCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_GOCCCBMKPCA_OFFSET))(this);
		}

		::System::Void EIBDFGHFLJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_EIBDFGHFLJO_OFFSET))(this);
		}

		::System::Void GMMFEEMDNCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_GMMFEEMDNCL_OFFSET))(this);
		}

		::System::Void CLCGAIDLHNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_CLCGAIDLHNB_OFFSET))(this);
		}

		::System::Void EPFOAEPBBLI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_EPFOAEPBBLI_OFFSET))(this);
		}

		::RPG::PoolDictionary_2<::System::UInt32, ::PLKAJKKLGOL*>* GPEIHDBNGDI(::System::Collections::Generic::List_1<::RPG::Client::MatchThreeGameProp*>* a1)
		{
			return ((::RPG::PoolDictionary_2<::System::UInt32, ::PLKAJKKLGOL*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::Client::MatchThreeGameProp*>*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_GPEIHDBNGDI_OFFSET))(this, a1);
		}

		::RPG::PoolList_1<::System::UInt32>* GEDILJDDHIB(::System::Collections::Generic::List_1<::RPG::Client::MatchThreeGameProp*>* a1)
		{
			return ((::RPG::PoolList_1<::System::UInt32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::Client::MatchThreeGameProp*>*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_GEDILJDDHIB_OFFSET))(this, a1);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* HPIPMPOLFBL(::RPG::GameCore::Match3::Match3BirdSkillConfig* a1)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::RPG::GameCore::Match3::Match3BirdSkillConfig*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_HPIPMPOLFBL_OFFSET))(a1);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* IOEMBMNGIIC(::RPG::GameCore::Match3::Match3BirdSkillConfig* a1)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::RPG::GameCore::Match3::Match3BirdSkillConfig*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_IOEMBMNGIIC_OFFSET))(a1);
		}

		static ::System::Collections::Generic::List_1<::RPG::GameCore::Match3::BirdPieceTypeWeightConfig*>* MKKODKICHBN(::RPG::GameCore::Match3::Match3BirdSkillConfig* a1)
		{
			return ((::System::Collections::Generic::List_1<::RPG::GameCore::Match3::BirdPieceTypeWeightConfig*>*(*)(::RPG::GameCore::Match3::Match3BirdSkillConfig*))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_MKKODKICHBN_OFFSET))(a1);
		}

		::System::Void JOINOIMMLAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_JOINOIMMLAC_OFFSET))(this);
		}

		::System::Void JNCMNJHEOOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_JNCMNJHEOOA_OFFSET))(this);
		}

		::System::Void IEIEIPFBHGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_IEIEIPFBHGM_OFFSET))(this);
		}

		::System::Void EOIHEIKFCLF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_EOIHEIKFCLF_OFFSET))(this);
		}

		::System::Void NOEENPADJKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_NOEENPADJKB_OFFSET))(this);
		}

		::System::Void FPEEEBNBEAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_FPEEEBNBEAD_OFFSET))(this);
		}

		::System::Void IACMGIOALHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_IACMGIOALHH_OFFSET))(this);
		}

		::System::Boolean get_IsPvpNetworkDataReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_GET_ISPVPNETWORKDATAREADY_OFFSET))(this);
		}

		::System::Void set_IsPvpNetworkDataReady(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_SET_ISPVPNETWORKDATAREADY_OFFSET))(this, a1);
		}

		::System::Boolean get_IsPvp1v1NetworkDataReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_GET_ISPVP1V1NETWORKDATAREADY_OFFSET))(this);
		}

		::System::Void set_IsPvp1v1NetworkDataReady(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_SET_ISPVP1V1NETWORKDATAREADY_OFFSET))(this, a1);
		}

		::System::Boolean get_IsPvpRoyaleNetworkDataReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_GET_ISPVPROYALENETWORKDATAREADY_OFFSET))(this);
		}

		::System::Void set_IsPvpRoyaleNetworkDataReady(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_SET_ISPVPROYALENETWORKDATAREADY_OFFSET))(this, a1);
		}

		::RPG::Client::MatchThreeGame* BANGDNOLHCG()
		{
			return ((::RPG::Client::MatchThreeGame*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNCNIPOKM_BANGDNOLHCG_OFFSET))(this);
		}

	};
