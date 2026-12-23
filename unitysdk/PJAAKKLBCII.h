#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DILHPBMCOFK.h"
#include "unitysdk/DNLHKFILMLB.h"
#include "unitysdk/FJPMJPEKLJL.h"
#include "unitysdk/HEJPHKGCNBA.h"
#include "unitysdk/KHLDHMFKOCP.h"
#include "unitysdk/RPG/Client/LittleGame/Marble/AISimulatePhase.h"
#include "unitysdk/RPG/Client/LittleGame/Marble/MarbleNetWorkMsg.h"
#include "unitysdk/RPG/GameCore/MultiPlayerGameMode.h"
#include "unitysdk/RPG/GameCore/PetMarbleLevelMode.h"
#include "unitysdk/RPG/MVector2.h"
class GFHCKBHCNDF;
class IFFJIHFGOBO;
class KJGHJALPCCP;
class MBDOBECHOJA;
class NHDEJPALGNC;
class OFADHJMIFKO;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PJAAKKLBCII_ABJOFFNPEII_OFFSET UNITYSDK_OFFSET(0x1EA0DB50)
#define PJAAKKLBCII_ACELJJPEOEC_OFFSET UNITYSDK_OFFSET(0x1EA0F890)
#define PJAAKKLBCII_ALFCMFIDFOA_OFFSET UNITYSDK_OFFSET(0x1EA0D850)
#define PJAAKKLBCII_AMBOGHCAECL_OFFSET UNITYSDK_OFFSET(0x1EA08580)
#define PJAAKKLBCII_AOKBOMFPAKB_OFFSET UNITYSDK_OFFSET(0x1EA0BFB0)
#define PJAAKKLBCII_AOPDNDCMBOH_OFFSET UNITYSDK_OFFSET(0x1EA0F9F0)
#define PJAAKKLBCII_BFMMKJCLCAB_OFFSET UNITYSDK_OFFSET(0x1EA10310)
#define PJAAKKLBCII_BGDCFCLOADP_OFFSET UNITYSDK_OFFSET(0x1EA09780)
#define PJAAKKLBCII_BKIKFIHDHFD_OFFSET UNITYSDK_OFFSET(0x1EA0A040)
#define PJAAKKLBCII_BNPCEAFJBNK_OFFSET UNITYSDK_OFFSET(0x1EA0B2F0)
#define PJAAKKLBCII_BPNAHKNBALO_OFFSET UNITYSDK_OFFSET(0x1EA0F7D0)
#define PJAAKKLBCII_CCEKCHADPGF_OFFSET UNITYSDK_OFFSET(0x1EA0FCA0)
#define PJAAKKLBCII_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EA11370)
#define PJAAKKLBCII_CJOLOIKBMAH_OFFSET UNITYSDK_OFFSET(0x1EA0AF90)
#define PJAAKKLBCII_CKBJINAGCOK_OFFSET UNITYSDK_OFFSET(0x1EA0DD00)
#define PJAAKKLBCII_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA070B0)
#define PJAAKKLBCII_DALKINCKLJJ_OFFSET UNITYSDK_OFFSET(0x1EA07260)
#define PJAAKKLBCII_DBGGPIKKKOJ_OFFSET UNITYSDK_OFFSET(0x1EA0C1B0)
#define PJAAKKLBCII_DHLIMDGMCGB_OFFSET UNITYSDK_OFFSET(0x1EA07BE0)
#define PJAAKKLBCII_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EA07160)
#define PJAAKKLBCII_EJIKHBFHJBP_OFFSET UNITYSDK_OFFSET(0x1EA09880)
#define PJAAKKLBCII_FEJEKKJPAKC_OFFSET UNITYSDK_OFFSET(0x1EA0AE90)
#define PJAAKKLBCII_FFEOCBFKNJD_OFFSET UNITYSDK_OFFSET(0x1EA07C70)
#define PJAAKKLBCII_FHFGBJCKAKI_OFFSET UNITYSDK_OFFSET(0x1EA0F1F0)
#define PJAAKKLBCII_FMABPNADLPC_OFFSET UNITYSDK_OFFSET(0x1EA0CDF0)
#define PJAAKKLBCII_GET_PHASETIMER_OFFSET UNITYSDK_OFFSET(0x1EA11350)
#define PJAAKKLBCII_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0x1EA11330)
#define PJAAKKLBCII_GHPFLEHJKAA_OFFSET UNITYSDK_OFFSET(0x1EA0C3A0)
#define PJAAKKLBCII_GJOHKNNNFJA_OFFSET UNITYSDK_OFFSET(0x1EA071E0)
#define PJAAKKLBCII_GKDGAIGKEIK_OFFSET UNITYSDK_OFFSET(0x1EA0B1D0)
#define PJAAKKLBCII_GPKOMDADONI_OFFSET UNITYSDK_OFFSET(0x1EA07040)
#define PJAAKKLBCII_HDOCFPFFIEH_OFFSET UNITYSDK_OFFSET(0x1EA11290)
#define PJAAKKLBCII_HGKIJOMKHMF_OFFSET UNITYSDK_OFFSET(0x1EA07050)
#define PJAAKKLBCII_HKDINOMKLDA_OFFSET UNITYSDK_OFFSET(0x1EA07F10)
#define PJAAKKLBCII_HOEBKHFHIJF_OFFSET UNITYSDK_OFFSET(0x1EA0C640)
#define PJAAKKLBCII_IHNMMLPAHMB_OFFSET UNITYSDK_OFFSET(0x1EA0DDE0)
#define PJAAKKLBCII_IOKNKNCCDPL_OFFSET UNITYSDK_OFFSET(0x1EA07870)
#define PJAAKKLBCII_JBFKLNDDIKC_OFFSET UNITYSDK_OFFSET(0x1EA0FFF0)
#define PJAAKKLBCII_JEBIEIEOHCH_OFFSET UNITYSDK_OFFSET(0x1EA08360)
#define PJAAKKLBCII_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1EA0A1A0)
#define PJAAKKLBCII_JPNKBDHHAEB_OFFSET UNITYSDK_OFFSET(0x1EA102A0)
#define PJAAKKLBCII_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0x1EA0F780)
#define PJAAKKLBCII_KEDCBLPPKLM_OFFSET UNITYSDK_OFFSET(0x1EA0CA30)
#define PJAAKKLBCII_KFDOOFAPMHD_OFFSET UNITYSDK_OFFSET(0x1EA078D0)
#define PJAAKKLBCII_LBMOKIJAKCP_OFFSET UNITYSDK_OFFSET(0x1EA0FB50)
#define PJAAKKLBCII_MBNCCHJGAPA_OFFSET UNITYSDK_OFFSET(0x1EA0DD40)
#define PJAAKKLBCII_MICNONNJPOK_OFFSET UNITYSDK_OFFSET(0x1EA0F440)
#define PJAAKKLBCII_MIEAOPGEPHD_OFFSET UNITYSDK_OFFSET(0x1EA08190)
#define PJAAKKLBCII_MOJOOAGFNGJ_OFFSET UNITYSDK_OFFSET(0x1EA0C2D0)
#define PJAAKKLBCII_NFNINFPMHFK_OFFSET UNITYSDK_OFFSET(0x1EA0F570)
#define PJAAKKLBCII_NLHGIIJPGJL_OFFSET UNITYSDK_OFFSET(0x1EA0C5E0)
#define PJAAKKLBCII_OBBPDPNLBJM_OFFSET UNITYSDK_OFFSET(0x1EA07750)
#define PJAAKKLBCII_OBKOIIBJLDO_OFFSET UNITYSDK_OFFSET(0x1EA0F690)
#define PJAAKKLBCII_OCOACGHIKDM_OFFSET UNITYSDK_OFFSET(0x1EA0FE10)
#define PJAAKKLBCII_OJBDNEICJKA_OFFSET UNITYSDK_OFFSET(0x1EA0AED0)
#define PJAAKKLBCII_OKLKOMEEAPG_OFFSET UNITYSDK_OFFSET(0x1EA112E0)
#define PJAAKKLBCII_OKPKGCPJHHH_OFFSET UNITYSDK_OFFSET(0x1EA07940)
#define PJAAKKLBCII_OLPMJNDPODG_OFFSET UNITYSDK_OFFSET(0x1EA09930)
#define PJAAKKLBCII_PCFCDMBONPL_OFFSET UNITYSDK_OFFSET(0x1EA0CF20)
#define PJAAKKLBCII_PHFIHHAGLNH_OFFSET UNITYSDK_OFFSET(0x1EA09A60)
#define PJAAKKLBCII_PJFKNNIHMAN_OFFSET UNITYSDK_OFFSET(0x1EA0B100)
#define PJAAKKLBCII_SET_PHASETIMER_OFFSET UNITYSDK_OFFSET(0x1EA11360)
#define PJAAKKLBCII_SET_ROOMID_OFFSET UNITYSDK_OFFSET(0x1EA11340)

inline static constexpr unsigned int PJAAKKLBCII_TypeDefinitionIndex = 44720;

	class PJAAKKLBCII : public ::KHLDHMFKOCP
	{
	public:
		::System::String* FHBEKDDOFEG; // 0x200
		::System::Collections::IEnumerator* FKLIAMKNHDN; // 0x208
		::NHDEJPALGNC* EGMCCMAJIJD; // 0x210
		::System::UInt64 _RoomId_k__BackingField; // 0x218
		::System::Single JMIEEFMOFIG; // 0x220
		::System::Single MAJKAKNEDBB; // 0x224
		::System::UInt32 ODLJCDGOIJB; // 0x228
		::System::Boolean FHALOJGAAKC; // 0x22C
		::System::Byte _padding0[0x3];
		::System::Single _PhaseTimer_k__BackingField; // 0x230
		::System::Single PIHHEKGDOED; // 0x234
		::RPG::Client::LittleGame::Marble::AISimulatePhase DJDFPDIGEHK; // 0x238
		static ::System::String** StaticGet_KAPGCGJMJGH()
		{
			return (::System::String**)UnitySDK::FromName("", "PJAAKKLBCII")->GetStaticField(0x32E90);
		}

		static ::System::String** StaticGet_LPDPPKKAEBK()
		{
			return (::System::String**)UnitySDK::FromName("", "PJAAKKLBCII")->GetStaticField(0x32E98);
		}

		static ::System::Boolean* StaticGet_GPAFNFEBBIO()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "PJAAKKLBCII")->GetStaticField(0x9E60);
		}

		::System::Void _ctor(::System::UInt64 a1, ::KJGHJALPCCP* a2, ::FJPMJPEKLJL a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::KJGHJALPCCP*, ::FJPMJPEKLJL))((::PBYTE)hIl2Cpp + PJAAKKLBCII_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJAAKKLBCII_CCTOR_OFFSET))();
		}

		::System::UInt32 GPKOMDADONI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_GPKOMDADONI_OFFSET))(this);
		}

		::System::Void HGKIJOMKHMF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_HGKIJOMKHMF_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_DISPOSE_OFFSET))(this);
		}

		::System::Void GJOHKNNNFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_GJOHKNNNFJA_OFFSET))(this);
		}

		::System::Void DALKINCKLJJ(::GFHCKBHCNDF* a1, ::IFFJIHFGOBO* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::GFHCKBHCNDF*, ::IFFJIHFGOBO*, ::System::Boolean))((::PBYTE)hIl2Cpp + PJAAKKLBCII_DALKINCKLJJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HKDINOMKLDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_HKDINOMKLDA_OFFSET))(this);
		}

		::System::Void FFEOCBFKNJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_FFEOCBFKNJD_OFFSET))(this);
		}

		::System::Void DHLIMDGMCGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_DHLIMDGMCGB_OFFSET))(this);
		}

		::System::Void MIEAOPGEPHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_MIEAOPGEPHD_OFFSET))(this);
		}

		::System::Void OBBPDPNLBJM(::GFHCKBHCNDF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GFHCKBHCNDF*))((::PBYTE)hIl2Cpp + PJAAKKLBCII_OBBPDPNLBJM_OFFSET))(this, a1);
		}

		::System::Void IOKNKNCCDPL(::GFHCKBHCNDF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GFHCKBHCNDF*))((::PBYTE)hIl2Cpp + PJAAKKLBCII_IOKNKNCCDPL_OFFSET))(this, a1);
		}

		::System::Void JEBIEIEOHCH(::GFHCKBHCNDF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GFHCKBHCNDF*))((::PBYTE)hIl2Cpp + PJAAKKLBCII_JEBIEIEOHCH_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* AMBOGHCAECL(::GFHCKBHCNDF* a1, ::RPG::GameCore::PetMarbleLevelMode a2)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::GFHCKBHCNDF*, ::RPG::GameCore::PetMarbleLevelMode))((::PBYTE)hIl2Cpp + PJAAKKLBCII_AMBOGHCAECL_OFFSET))(this, a1, a2);
		}

		::System::Void KFDOOFAPMHD(::GFHCKBHCNDF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GFHCKBHCNDF*))((::PBYTE)hIl2Cpp + PJAAKKLBCII_KFDOOFAPMHD_OFFSET))(this, a1);
		}

		::System::Void EJIKHBFHJBP(::GFHCKBHCNDF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GFHCKBHCNDF*))((::PBYTE)hIl2Cpp + PJAAKKLBCII_EJIKHBFHJBP_OFFSET))(this, a1);
		}

		::System::Void BGDCFCLOADP(::GFHCKBHCNDF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GFHCKBHCNDF*))((::PBYTE)hIl2Cpp + PJAAKKLBCII_BGDCFCLOADP_OFFSET))(this, a1);
		}

		::OFADHJMIFKO* OLPMJNDPODG(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5)
		{
			return ((::OFADHJMIFKO*(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_OLPMJNDPODG_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::OFADHJMIFKO* PHFIHHAGLNH()
		{
			return ((::OFADHJMIFKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_PHFIHHAGLNH_OFFSET))(this);
		}

		::System::String* OKPKGCPJHHH(::GFHCKBHCNDF* a1)
		{
			return ((::System::String*(*)(::PVOID, ::GFHCKBHCNDF*))((::PBYTE)hIl2Cpp + PJAAKKLBCII_OKPKGCPJHHH_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PJAAKKLBCII_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void FEJEKKJPAKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_FEJEKKJPAKC_OFFSET))(this);
		}

		::System::Void BNPCEAFJBNK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PJAAKKLBCII_BNPCEAFJBNK_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::UInt32>* BKIKFIHDHFD(::RPG::GameCore::MultiPlayerGameMode a1, ::System::UInt32 a2)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID, ::RPG::GameCore::MultiPlayerGameMode, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_BKIKFIHDHFD_OFFSET))(this, a1, a2);
		}

		::System::Void ALFCMFIDFOA(::System::UInt32 a1, ::RPG::Client::LittleGame::Marble::MarbleNetWorkMsg a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::Client::LittleGame::Marble::MarbleNetWorkMsg))((::PBYTE)hIl2Cpp + PJAAKKLBCII_ALFCMFIDFOA_OFFSET))(this, a1, a2);
		}

		::System::Void ABJOFFNPEII(::System::UInt32 a1, ::DNLHKFILMLB a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DNLHKFILMLB))((::PBYTE)hIl2Cpp + PJAAKKLBCII_ABJOFFNPEII_OFFSET))(this, a1, a2);
		}

		::System::Boolean CKBJINAGCOK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_CKBJINAGCOK_OFFSET))(this);
		}

		::System::Void MBNCCHJGAPA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_MBNCCHJGAPA_OFFSET))(this, a1);
		}

		::System::Void FHFGBJCKAKI(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::MVector2 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::RPG::MVector2))((::PBYTE)hIl2Cpp + PJAAKKLBCII_FHFGBJCKAKI_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MICNONNJPOK(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::MVector2 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::RPG::MVector2))((::PBYTE)hIl2Cpp + PJAAKKLBCII_MICNONNJPOK_OFFSET))(this, a1, a2, a3);
		}

		::System::Void NFNINFPMHFK(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_NFNINFPMHFK_OFFSET))(this, a1, a2);
		}

		::System::UInt32 OBKOIIBJLDO(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_OBKOIIBJLDO_OFFSET))(this, a1);
		}

		::System::Boolean KAGICIAJEEA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_KAGICIAJEEA_OFFSET))(this);
		}

		::System::Boolean BPNAHKNBALO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_BPNAHKNBALO_OFFSET))(this);
		}

		::System::UInt32 ACELJJPEOEC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_ACELJJPEOEC_OFFSET))(this);
		}

		::System::Void AOPDNDCMBOH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_AOPDNDCMBOH_OFFSET))(this, a1);
		}

		::System::Boolean LBMOKIJAKCP(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_LBMOKIJAKCP_OFFSET))(this, a1);
		}

		::DILHPBMCOFK CCEKCHADPGF(::System::UInt32 a1)
		{
			return ((::DILHPBMCOFK(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_CCEKCHADPGF_OFFSET))(this, a1);
		}

		::System::Void OCOACGHIKDM(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_OCOACGHIKDM_OFFSET))(this, a1);
		}

		::System::Void JBFKLNDDIKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_JBFKLNDDIKC_OFFSET))(this);
		}

		::MBDOBECHOJA* IHNMMLPAHMB(::System::UInt32 a1)
		{
			return ((::MBDOBECHOJA*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_IHNMMLPAHMB_OFFSET))(this, a1);
		}

		::System::Void CJOLOIKBMAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_CJOLOIKBMAH_OFFSET))(this);
		}

		::System::Void OJBDNEICJKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_OJBDNEICJKA_OFFSET))(this);
		}

		::System::Void PJFKNNIHMAN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_PJFKNNIHMAN_OFFSET))(this);
		}

		::System::Void GKDGAIGKEIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_GKDGAIGKEIK_OFFSET))(this);
		}

		::System::Void MOJOOAGFNGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_MOJOOAGFNGJ_OFFSET))(this);
		}

		::System::Void KEDCBLPPKLM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_KEDCBLPPKLM_OFFSET))(this);
		}

		::System::Boolean DBGGPIKKKOJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_DBGGPIKKKOJ_OFFSET))(this);
		}

		::System::Void PCFCDMBONPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_PCFCDMBONPL_OFFSET))(this);
		}

		::System::Void HOEBKHFHIJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_HOEBKHFHIJF_OFFSET))(this);
		}

		::System::Void GHPFLEHJKAA(::System::UInt32 a1, ::HEJPHKGCNBA a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::HEJPHKGCNBA))((::PBYTE)hIl2Cpp + PJAAKKLBCII_GHPFLEHJKAA_OFFSET))(this, a1, a2);
		}

		::System::Void NLHGIIJPGJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_NLHGIIJPGJL_OFFSET))(this);
		}

		::System::Boolean JPNKBDHHAEB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_JPNKBDHHAEB_OFFSET))(this);
		}

		::System::Void AOKBOMFPAKB(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::MVector2 a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::RPG::MVector2, ::System::Boolean))((::PBYTE)hIl2Cpp + PJAAKKLBCII_AOKBOMFPAKB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::UInt32 FMABPNADLPC(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJAAKKLBCII_FMABPNADLPC_OFFSET))(this, a1);
		}

		::System::Void HDOCFPFFIEH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PJAAKKLBCII_HDOCFPFFIEH_OFFSET))(this, a1);
		}

		::System::Void BFMMKJCLCAB(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PJAAKKLBCII_BFMMKJCLCAB_OFFSET))(this, a1);
		}

		::System::Void OKLKOMEEAPG(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PJAAKKLBCII_OKLKOMEEAPG_OFFSET))(this, a1);
		}

		::System::UInt64 get_RoomId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_GET_ROOMID_OFFSET))(this);
		}

		::System::Void set_RoomId(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PJAAKKLBCII_SET_ROOMID_OFFSET))(this, a1);
		}

		::System::Single get_PhaseTimer()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAAKKLBCII_GET_PHASETIMER_OFFSET))(this);
		}

		::System::Void set_PhaseTimer(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PJAAKKLBCII_SET_PHASETIMER_OFFSET))(this, a1);
		}

	};
