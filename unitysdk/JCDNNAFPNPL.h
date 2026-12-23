#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBCMHADMLOP.h"
#include "unitysdk/RPG/GameCore/SwitchMascotSection.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class EKFMIDBJDIA;
class JCDNNAFPNPL_AKNGAPBEEJE;
class KNKPLOGICFO;
class KOJOJDPPIEO;
namespace RPG::Client { class AchievementData; }
namespace RPG::Client { class MonoDroneAirwallControl; }
namespace RPG::Client { class MonoEffect; }
namespace RPG::Client { class SwitchMascotPuzzleBoard; }
namespace RPG::GameCore { class AdventureCharacterController; }
namespace RPG::GameCore { class CharacterInputData; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class MazePuzzleSwitchMascotRow; }
namespace RPG::GameCore { class SwitchMascotConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define JCDNNAFPNPL_AELNLIPDBHL_OFFSET UNITYSDK_OFFSET(0xBF9F2F0)
#define JCDNNAFPNPL_ANHPDJKGCEP_OFFSET UNITYSDK_OFFSET(0xBF9FA20)
#define JCDNNAFPNPL_APIKPBPJOGO_OFFSET UNITYSDK_OFFSET(0xBFA4C90)
#define JCDNNAFPNPL_BBCLLDKDDON_OFFSET UNITYSDK_OFFSET(0xBFA4460)
#define JCDNNAFPNPL_CAGBPCICJDJ_OFFSET UNITYSDK_OFFSET(0xBFA3660)
#define JCDNNAFPNPL_CCTOR_OFFSET UNITYSDK_OFFSET(0xBFA5180)
#define JCDNNAFPNPL_CEMBGIJCNBL_OFFSET UNITYSDK_OFFSET(0xBFA05C0)
#define JCDNNAFPNPL_CIDBLPFMMJC_OFFSET UNITYSDK_OFFSET(0xBFA0740)
#define JCDNNAFPNPL_CIKFNMLFKLP_OFFSET UNITYSDK_OFFSET(0xBFA4700)
#define JCDNNAFPNPL_CKIKILGFJGE_OFFSET UNITYSDK_OFFSET(0xBF9F590)
#define JCDNNAFPNPL_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA5090)
#define JCDNNAFPNPL_DBCFFHCDKLP_OFFSET UNITYSDK_OFFSET(0xBFA39B0)
#define JCDNNAFPNPL_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xBF9F170)
#define JCDNNAFPNPL_DGBGOIHKJOL_OFFSET UNITYSDK_OFFSET(0xBFA0940)
#define JCDNNAFPNPL_DLBADHHBGPG_OFFSET UNITYSDK_OFFSET(0xBFA4A60)
#define JCDNNAFPNPL_EKADMCJJPOD_OFFSET UNITYSDK_OFFSET(0xBFA4280)
#define JCDNNAFPNPL_EKMHEABCPMD_OFFSET UNITYSDK_OFFSET(0xBFA03E0)
#define JCDNNAFPNPL_FJFNMDJBJLK_OFFSET UNITYSDK_OFFSET(0xBFA0680)
#define JCDNNAFPNPL_FMDBBCLNDOH_OFFSET UNITYSDK_OFFSET(0xBF9F220)
#define JCDNNAFPNPL_FMGHJDAONJH_OFFSET UNITYSDK_OFFSET(0xBFA3500)
#define JCDNNAFPNPL_GAGFPOJOPMI_OFFSET UNITYSDK_OFFSET(0xBFA3020)
#define JCDNNAFPNPL_GEBAGDANMLI_OFFSET UNITYSDK_OFFSET(0xBFA3D00)
#define JCDNNAFPNPL_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0xBF9F0B0)
#define JCDNNAFPNPL_GJJNHJNNPEA_OFFSET UNITYSDK_OFFSET(0xBFA0800)
#define JCDNNAFPNPL_GKGMOMMJEGM_OFFSET UNITYSDK_OFFSET(0xBFA3890)
#define JCDNNAFPNPL_HGFDKCODMPL_OFFSET UNITYSDK_OFFSET(0xBF9FA70)
#define JCDNNAFPNPL_HGNCIBIMMFB_OFFSET UNITYSDK_OFFSET(0xBFA4EA0)
#define JCDNNAFPNPL_HIMJPFAIHNI_OFFSET UNITYSDK_OFFSET(0xBFA22E0)
#define JCDNNAFPNPL_HJOMAMMJIJO_OFFSET UNITYSDK_OFFSET(0xBFA02C0)
#define JCDNNAFPNPL_ICKFJEPKELF_OFFSET UNITYSDK_OFFSET(0xBF9EDF0)
#define JCDNNAFPNPL_IFEFNKLMFCC_OFFSET UNITYSDK_OFFSET(0xBFA0310)
#define JCDNNAFPNPL_INOALFJMCML_OFFSET UNITYSDK_OFFSET(0xBFA3570)
#define JCDNNAFPNPL_IONBCCPDIMO_OFFSET UNITYSDK_OFFSET(0xBFA4090)
#define JCDNNAFPNPL_JALHFNNMFBA_OFFSET UNITYSDK_OFFSET(0xBF9F3F0)
#define JCDNNAFPNPL_JIILGPLFDAF_OFFSET UNITYSDK_OFFSET(0xBFA0560)
#define JCDNNAFPNPL_JLJNOGAGCLA_OFFSET UNITYSDK_OFFSET(0xBFA19B0)
#define JCDNNAFPNPL_JOIDAPJBPNO_OFFSET UNITYSDK_OFFSET(0xBFA2F60)
#define JCDNNAFPNPL_KAOIHHCJFDO_OFFSET UNITYSDK_OFFSET(0xBF9E3E0)
#define JCDNNAFPNPL_KFCKALDHIHA_OFFSET UNITYSDK_OFFSET(0xBFA0380)
#define JCDNNAFPNPL_KHKKHDNILKI_OFFSET UNITYSDK_OFFSET(0xBFA4F50)
#define JCDNNAFPNPL_KIPAOIDDHGA_OFFSET UNITYSDK_OFFSET(0xBFA5070)
#define JCDNNAFPNPL_KLFOLJENAIO_OFFSET UNITYSDK_OFFSET(0xBFA1DC0)
#define JCDNNAFPNPL_KNJNPJINDMC_OFFSET UNITYSDK_OFFSET(0xBFA4850)
#define JCDNNAFPNPL_LFKDIIMIELO_OFFSET UNITYSDK_OFFSET(0xBFA3940)
#define JCDNNAFPNPL_LGGGOMPGBBA_OFFSET UNITYSDK_OFFSET(0xBF9EBB0)
#define JCDNNAFPNPL_LHDNJCHMLAG_OFFSET UNITYSDK_OFFSET(0xBFA1860)
#define JCDNNAFPNPL_LLPJFCDLDHI_OFFSET UNITYSDK_OFFSET(0xBFA0A80)
#define JCDNNAFPNPL_LMJFMGEKBCK_OFFSET UNITYSDK_OFFSET(0xBF9F6F0)
#define JCDNNAFPNPL_MHELJODPAJF_OFFSET UNITYSDK_OFFSET(0xBF9F270)
#define JCDNNAFPNPL_MIEMLIBAGAO_OFFSET UNITYSDK_OFFSET(0xBF9EF60)
#define JCDNNAFPNPL_MMNAGBOIHIM_OFFSET UNITYSDK_OFFSET(0xBF9E790)
#define JCDNNAFPNPL_MODIDCIHLLJ_OFFSET UNITYSDK_OFFSET(0xBF9F4C0)
#define JCDNNAFPNPL_NACDDCKNDNM_OFFSET UNITYSDK_OFFSET(0xBFA0C30)
#define JCDNNAFPNPL_NBMAJKDGMHK_OFFSET UNITYSDK_OFFSET(0xBFA1CF0)
#define JCDNNAFPNPL_NDAPKMFLJGB_OFFSET UNITYSDK_OFFSET(0xBFA1AA0)
#define JCDNNAFPNPL_NDCJMPMNJCI_OFFSET UNITYSDK_OFFSET(0xBFA3A60)
#define JCDNNAFPNPL_NEBBGDJFJMO_OFFSET UNITYSDK_OFFSET(0xBFA1090)
#define JCDNNAFPNPL_NFDNJLABMLD_OFFSET UNITYSDK_OFFSET(0xBF9F1D0)
#define JCDNNAFPNPL_NGCHEIBOFGJ_OFFSET UNITYSDK_OFFSET(0xBF9F350)
#define JCDNNAFPNPL_NKFEJMDMCGM_OFFSET UNITYSDK_OFFSET(0xBFA5080)
#define JCDNNAFPNPL_NMCFJKBHFOO_OFFSET UNITYSDK_OFFSET(0xBFA1F70)
#define JCDNNAFPNPL_OBILEHAAGLP_OFFSET UNITYSDK_OFFSET(0xBFA32D0)
#define JCDNNAFPNPL_OCGKMGIBKKF_OFFSET UNITYSDK_OFFSET(0xBF9E620)
#define JCDNNAFPNPL_ODGFEJPEGKG_OFFSET UNITYSDK_OFFSET(0xBF9EA30)
#define JCDNNAFPNPL_OENHEOCOKPH_OFFSET UNITYSDK_OFFSET(0xBFA2630)
#define JCDNNAFPNPL_OLGHJLOENKG_OFFSET UNITYSDK_OFFSET(0xBFA3180)
#define JCDNNAFPNPL_OMFNJLGIFGL_OFFSET UNITYSDK_OFFSET(0xBF9F9C0)
#define JCDNNAFPNPL_ONINIT_OFFSET UNITYSDK_OFFSET(0xBF9E010)
#define JCDNNAFPNPL_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xBF9EAE0)
#define JCDNNAFPNPL_PEPKNEGLLBJ_OFFSET UNITYSDK_OFFSET(0xBFA0B40)
#define JCDNNAFPNPL_PLIONAKOBGG_OFFSET UNITYSDK_OFFSET(0xBFA1120)
#define JCDNNAFPNPL_TICK_OFFSET UNITYSDK_OFFSET(0xBF9F0C0)

inline static constexpr unsigned int JCDNNAFPNPL_TypeDefinitionIndex = 62743;

	class JCDNNAFPNPL : public ::HBCMHADMLOP
	{
	public:
		::RPG::GameCore::SwitchMascotConfig* PCCAFFNJDIA; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::Object*>* MOHJMJACDCJ; // 0x28
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* NMFBMOGMMLH; // 0x30
		::UnityEngine::GameObject* DMJELFIBKLK; // 0x38
		::RPG::Client::AchievementData* CDNGGCPCIFD; // 0x40
		::RPG::Client::SwitchMascotPuzzleBoard* CCAHGFIABKE; // 0x48
		::KNKPLOGICFO* IAHFCNHAAGA; // 0x50
		::RPG::GameCore::GameEntity* JOBPFANPAJH; // 0x58
		::RPG::GameCore::GameEntity* JCCHOIPFHHD; // 0x60
		::RPG::GameCore::MazePuzzleSwitchMascotRow* EJOFABGJDON; // 0x68
		::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x70
		::System::Collections::Generic::List_1<::RPG::Client::MonoEffect*>* MHPLNGIFNNB; // 0x78
		::RPG::Client::MonoDroneAirwallControl* JACOMHFDIHJ; // 0x80
		::System::Boolean IPPDPKBEEKL; // 0x88
		::System::Boolean FGEBLCBKFHE; // 0x89
		::System::Byte _padding0[0x2];
		::System::Int32 KMPIAHHLBCD; // 0x8C
		::System::Single KAHNKBDCEIA; // 0x90
		::System::Single JOAAJHBNBPP; // 0x94
		::System::Single JMEDDCINOBG; // 0x98
		::System::Boolean KFPJOPKOFDJ; // 0x9C
		::System::Boolean GCACKIEFFBB; // 0x9D
		::System::Boolean KLLOJCGKPPJ; // 0x9E
		::System::Boolean FAAPJLLNIEN; // 0x9F
		::System::Int32 CDKAGPNGKCI; // 0xA0
		::System::Byte _padding1[0x4];
		::System::UInt64 COOGOKOECMC; // 0xA8
		static ::System::String** StaticGet_PPOCNNJIMAK()
		{
			return (::System::String**)UnitySDK::FromName("", "JCDNNAFPNPL")->GetStaticField(0x78410);
		}

		static ::System::String** StaticGet_JAIPMDNACOG()
		{
			return (::System::String**)UnitySDK::FromName("", "JCDNNAFPNPL")->GetStaticField(0x78418);
		}

		static ::System::String** StaticGet_PCBLIDCMKMJ()
		{
			return (::System::String**)UnitySDK::FromName("", "JCDNNAFPNPL")->GetStaticField(0x78420);
		}

		static ::System::UInt32* StaticGet_NPBLCGECMAG()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "JCDNNAFPNPL")->GetStaticField(0x164A0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCDNNAFPNPL_CCTOR_OFFSET))();
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_ONINIT_OFFSET))(this);
		}

		::System::Void OnUninit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_ONUNINIT_OFFSET))(this);
		}

		::System::Boolean get_NeedTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_GET_NEEDTICK_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_TICK_OFFSET))(this, a1);
		}

		::System::Void DFFCHNLKELO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_DFFCHNLKELO_OFFSET))(this, a1);
		}

		::System::Void NFDNJLABMLD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_NFDNJLABMLD_OFFSET))(this);
		}

		::System::Int32 FMDBBCLNDOH()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_FMDBBCLNDOH_OFFSET))(this);
		}

		::System::Void MHELJODPAJF(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_MHELJODPAJF_OFFSET))(this, a1, a2);
		}

		::System::Void AELNLIPDBHL(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_AELNLIPDBHL_OFFSET))(this, a1);
		}

		::System::Boolean NGCHEIBOFGJ(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_NGCHEIBOFGJ_OFFSET))(this, a1, a2);
		}

		::System::Int32 JALHFNNMFBA(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_JALHFNNMFBA_OFFSET))(this, a1, a2);
		}

		::System::Int32 MODIDCIHLLJ(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_MODIDCIHLLJ_OFFSET))(this, a1, a2);
		}

		::System::Void CKIKILGFJGE(::RPG::GameCore::SwitchMascotSection a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SwitchMascotSection, ::System::Boolean))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_CKIKILGFJGE_OFFSET))(this, a1, a2);
		}

		::System::Void LMJFMGEKBCK(::RPG::GameCore::SwitchMascotSection a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SwitchMascotSection))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_LMJFMGEKBCK_OFFSET))(this, a1);
		}

		::System::Void OMFNJLGIFGL(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_OMFNJLGIFGL_OFFSET))(this, a1);
		}

		::System::Boolean ANHPDJKGCEP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_ANHPDJKGCEP_OFFSET))(this);
		}

		::System::Void HGFDKCODMPL(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_HGFDKCODMPL_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void HJOMAMMJIJO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_HJOMAMMJIJO_OFFSET))(this, a1);
		}

		::System::Void IFEFNKLMFCC(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_IFEFNKLMFCC_OFFSET))(this, a1);
		}

		::System::Void KAOIHHCJFDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_KAOIHHCJFDO_OFFSET))(this);
		}

		::System::Void LGGGOMPGBBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_LGGGOMPGBBA_OFFSET))(this);
		}

		::System::Void OCGKMGIBKKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_OCGKMGIBKKF_OFFSET))(this);
		}

		::System::Void ICKFJEPKELF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_ICKFJEPKELF_OFFSET))(this);
		}

		::System::Void KFCKALDHIHA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_KFCKALDHIHA_OFFSET))(this, a1);
		}

		::System::Void JIILGPLFDAF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_JIILGPLFDAF_OFFSET))(this, a1);
		}

		::System::Void CEMBGIJCNBL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_CEMBGIJCNBL_OFFSET))(this, a1);
		}

		::System::Void FJFNMDJBJLK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_FJFNMDJBJLK_OFFSET))(this, a1);
		}

		::System::Void CIDBLPFMMJC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_CIDBLPFMMJC_OFFSET))(this, a1);
		}

		::System::Void GJJNHJNNPEA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_GJJNHJNNPEA_OFFSET))(this, a1);
		}

		::System::Void DGBGOIHKJOL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_DGBGOIHKJOL_OFFSET))(this, a1);
		}

		::System::Void LLPJFCDLDHI(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_LLPJFCDLDHI_OFFSET))(this, a1);
		}

		::System::Void PEPKNEGLLBJ(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_PEPKNEGLLBJ_OFFSET))(this, a1);
		}

		::System::Void ODGFEJPEGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_ODGFEJPEGKG_OFFSET))(this);
		}

		::System::Void EKMHEABCPMD(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_EKMHEABCPMD_OFFSET))(this, a1);
		}

		::System::Void MMNAGBOIHIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_MMNAGBOIHIM_OFFSET))(this);
		}

		::System::Void MIEMLIBAGAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_MIEMLIBAGAO_OFFSET))(this);
		}

		::System::Void NACDDCKNDNM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_NACDDCKNDNM_OFFSET))(this);
		}

		::System::Void NEBBGDJFJMO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_NEBBGDJFJMO_OFFSET))(this, a1);
		}

		::System::Void PLIONAKOBGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_PLIONAKOBGG_OFFSET))(this);
		}

		::System::Void LHDNJCHMLAG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_LHDNJCHMLAG_OFFSET))(this);
		}

		::System::Void JLJNOGAGCLA(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterInputData*, ::System::Single))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_JLJNOGAGCLA_OFFSET))(this, a1, a2);
		}

		::System::Void NBMAJKDGMHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterInputData*, ::System::Single))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_NBMAJKDGMHK_OFFSET))(this, a1, a2);
		}

		::System::Void NDAPKMFLJGB(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterInputData*, ::System::Single))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_NDAPKMFLJGB_OFFSET))(this, a1, a2);
		}

		::System::Void KLFOLJENAIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_KLFOLJENAIO_OFFSET))(this);
		}

		::System::Int32 NMCFJKBHFOO(::Il2CppArray<::KOJOJDPPIEO*>* a1, ::RPG::GameCore::SwitchMascotSection a2)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::KOJOJDPPIEO*>*, ::RPG::GameCore::SwitchMascotSection))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_NMCFJKBHFOO_OFFSET))(this, a1, a2);
		}

		::System::Void HIMJPFAIHNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_HIMJPFAIHNI_OFFSET))(this);
		}

		::System::Void OENHEOCOKPH(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_OENHEOCOKPH_OFFSET))(this, a1);
		}

		::JCDNNAFPNPL_AKNGAPBEEJE* JOIDAPJBPNO(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::JCDNNAFPNPL_AKNGAPBEEJE*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_JOIDAPJBPNO_OFFSET))(this, a1, a2);
		}

		::System::Void OLGHJLOENKG(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_OLGHJLOENKG_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 GAGFPOJOPMI(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_GAGFPOJOPMI_OFFSET))(this, a1);
		}

		::System::Void OBILEHAAGLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_OBILEHAAGLP_OFFSET))(this);
		}

		::System::Void FMGHJDAONJH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_FMGHJDAONJH_OFFSET))(this);
		}

		::System::Void INOALFJMCML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_INOALFJMCML_OFFSET))(this);
		}

		::System::Void CAGBPCICJDJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_CAGBPCICJDJ_OFFSET))(this);
		}

		::System::Void GKGMOMMJEGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_GKGMOMMJEGM_OFFSET))(this);
		}

		::System::Void LFKDIIMIELO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_LFKDIIMIELO_OFFSET))(this, a1);
		}

		::System::Void DBCFFHCDKLP(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_DBCFFHCDKLP_OFFSET))(this, a1);
		}

		::System::Void NDCJMPMNJCI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_NDCJMPMNJCI_OFFSET))(this);
		}

		::System::Void GEBAGDANMLI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_GEBAGDANMLI_OFFSET))(this);
		}

		::System::Void IONBCCPDIMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_IONBCCPDIMO_OFFSET))(this);
		}

		::System::Void EKADMCJJPOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_EKADMCJJPOD_OFFSET))(this);
		}

		::System::Void BBCLLDKDDON(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_BBCLLDKDDON_OFFSET))(this, a1);
		}

		::System::ValueTuple_2<::UnityEngine::Transform*, ::System::String*> CIKFNMLFKLP(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::ValueTuple_2<::UnityEngine::Transform*, ::System::String*>(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_CIKFNMLFKLP_OFFSET))(this, a1);
		}

		::System::Void KNJNPJINDMC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_KNJNPJINDMC_OFFSET))(this, a1);
		}

		::System::Void DLBADHHBGPG(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_DLBADHHBGPG_OFFSET))(this, a1);
		}

		::System::Void APIKPBPJOGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_APIKPBPJOGO_OFFSET))(this);
		}

		::System::Void HGNCIBIMMFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_HGNCIBIMMFB_OFFSET))(this);
		}

		::System::Void KHKKHDNILKI(::RPG::Client::AchievementData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AchievementData*))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_KHKKHDNILKI_OFFSET))(this, a1);
		}

		::RPG::GameCore::MazePuzzleSwitchMascotRow* KIPAOIDDHGA()
		{
			return ((::RPG::GameCore::MazePuzzleSwitchMascotRow*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_KIPAOIDDHGA_OFFSET))(this);
		}

		::RPG::GameCore::GameEntity* NKFEJMDMCGM()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDNNAFPNPL_NKFEJMDMCGM_OFFSET))(this);
		}

	};
