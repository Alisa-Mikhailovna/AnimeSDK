#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEHNKOKLIEA.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCellPreviewKind.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingInteractionPhase.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingInteractionSource.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingStateChange.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NADDFHBPAGM.h"
class AEBOHHAHKCI;
class AFAJNBEALGP;
class APFLEBPPFBN;
class BEAHMPPJBEN;
class BMJNHNJGDDC;
class CAIHLOPFFLD;
class CJKLKHJLGCH;
class FCOJPEGEIEI;
class LCFCELMIGKC;
class LLAJMFHDHNK;
class MMLFLECBDOA;
class NKGBCJLMIMA;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define EONJAJLLPEI_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x16FAC410)
#define EONJAJLLPEI_AGDJMGLPMPP_OFFSET UNITYSDK_OFFSET(0x16FB0100)
#define EONJAJLLPEI_AKMMFNLDEFM_OFFSET UNITYSDK_OFFSET(0x16FAB940)
#define EONJAJLLPEI_BAIADNEOGCL_OFFSET UNITYSDK_OFFSET(0x16FADC50)
#define EONJAJLLPEI_BFDFKFMENMB_OFFSET UNITYSDK_OFFSET(0x16FAC030)
#define EONJAJLLPEI_BFEKLCKFCIL_OFFSET UNITYSDK_OFFSET(0x16FABC60)
#define EONJAJLLPEI_BFGDMOFMNIJ_OFFSET UNITYSDK_OFFSET(0x16FAF0F0)
#define EONJAJLLPEI_BHHELBGCLHH_OFFSET UNITYSDK_OFFSET(0x16FAD1B0)
#define EONJAJLLPEI_BJININBDPHA_OFFSET UNITYSDK_OFFSET(0x16FABF40)
#define EONJAJLLPEI_BJLMJKMCGMB_OFFSET UNITYSDK_OFFSET(0x16FACC80)
#define EONJAJLLPEI_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0x16FAC290)
#define EONJAJLLPEI_BLCJEOFEAPA_OFFSET UNITYSDK_OFFSET(0x16FABBC0)
#define EONJAJLLPEI_CABKOGKCOMD_OFFSET UNITYSDK_OFFSET(0x16FAE5B0)
#define EONJAJLLPEI_CBGPEPOMNCI_OFFSET UNITYSDK_OFFSET(0x16FADF90)
#define EONJAJLLPEI_CNGLDCICJEN_OFFSET UNITYSDK_OFFSET(0x16FAE040)
#define EONJAJLLPEI_CNNLMHPNNBD_OFFSET UNITYSDK_OFFSET(0x16FAD590)
#define EONJAJLLPEI_CTOR_OFFSET UNITYSDK_OFFSET(0x16FAB5B0)
#define EONJAJLLPEI_DGCIIKJNGOC_OFFSET UNITYSDK_OFFSET(0x16FAC8B0)
#define EONJAJLLPEI_DMCOMDOPGKB_OFFSET UNITYSDK_OFFSET(0x16FAE6D0)
#define EONJAJLLPEI_EJNLIBFKGLA_OFFSET UNITYSDK_OFFSET(0x16FAD830)
#define EONJAJLLPEI_FAGDFJKKNAP_OFFSET UNITYSDK_OFFSET(0x16FACFE0)
#define EONJAJLLPEI_FCONOGNFLFO_OFFSET UNITYSDK_OFFSET(0x16FAF090)
#define EONJAJLLPEI_FHGLMJEKJOE_OFFSET UNITYSDK_OFFSET(0x16FAC500)
#define EONJAJLLPEI_FNPMDCLBBFJ_OFFSET UNITYSDK_OFFSET(0x16FAFBF0)
#define EONJAJLLPEI_GABLAEHAMDP_OFFSET UNITYSDK_OFFSET(0x16FAC350)
#define EONJAJLLPEI_GBMLHDDJMJM_OFFSET UNITYSDK_OFFSET(0x16FAF980)
#define EONJAJLLPEI_GEFBEBOKBEN_OFFSET UNITYSDK_OFFSET(0x16FAC740)
#define EONJAJLLPEI_GEFMNHCPONO_OFFSET UNITYSDK_OFFSET(0x16FAD700)
#define EONJAJLLPEI_GET_STATE_OFFSET UNITYSDK_OFFSET(0x16FAB590)
#define EONJAJLLPEI_GKBHKEMMDCM_OFFSET UNITYSDK_OFFSET(0x16FAC190)
#define EONJAJLLPEI_GLDEBFOKEMJ_OFFSET UNITYSDK_OFFSET(0x16FAE630)
#define EONJAJLLPEI_GMEIIDEMBEH_OFFSET UNITYSDK_OFFSET(0x16FB01E0)
#define EONJAJLLPEI_GMLJOPBMPAM_OFFSET UNITYSDK_OFFSET(0x16FB0560)
#define EONJAJLLPEI_GNKACIHPIGO_OFFSET UNITYSDK_OFFSET(0x16FAF5C0)
#define EONJAJLLPEI_GOOPKNKONDP_OFFSET UNITYSDK_OFFSET(0x16FAD250)
#define EONJAJLLPEI_HCGGEFLDKGK_OFFSET UNITYSDK_OFFSET(0x16FACC10)
#define EONJAJLLPEI_IAHKDEMFOBA_OFFSET UNITYSDK_OFFSET(0x16FAC800)
#define EONJAJLLPEI_IAPLBEBOICN_OFFSET UNITYSDK_OFFSET(0x16FAFB90)
#define EONJAJLLPEI_ICLBEHOHIHN_OFFSET UNITYSDK_OFFSET(0x16FAC680)
#define EONJAJLLPEI_IMNGLHMFEOP_OFFSET UNITYSDK_OFFSET(0x16FABC10)
#define EONJAJLLPEI_IOLKFMIFPHJ_OFFSET UNITYSDK_OFFSET(0x16FAF830)
#define EONJAJLLPEI_JGMIJKOJLKK_OFFSET UNITYSDK_OFFSET(0x16FAF7A0)
#define EONJAJLLPEI_JGPPJDKEGML_OFFSET UNITYSDK_OFFSET(0x16FB0450)
#define EONJAJLLPEI_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x16FAC5C0)
#define EONJAJLLPEI_KEOGOEPLBBA_OFFSET UNITYSDK_OFFSET(0x16FAC120)
#define EONJAJLLPEI_KPEAJFHFDAH_OFFSET UNITYSDK_OFFSET(0x16FB02B0)
#define EONJAJLLPEI_LDLGJOOEOFM_OFFSET UNITYSDK_OFFSET(0x16FAEE90)
#define EONJAJLLPEI_LLDEHPEBLEG_OFFSET UNITYSDK_OFFSET(0x16FB0370)
#define EONJAJLLPEI_LMDNPHDPKPF_OFFSET UNITYSDK_OFFSET(0x16FAD930)
#define EONJAJLLPEI_MABCIHEIANN_OFFSET UNITYSDK_OFFSET(0x16FADA20)
#define EONJAJLLPEI_MDJLDAPMGIC_OFFSET UNITYSDK_OFFSET(0x16FAEB90)
#define EONJAJLLPEI_MIAGCJFDKOI_OFFSET UNITYSDK_OFFSET(0x16FAEA30)
#define EONJAJLLPEI_MNOMPJIGMJD_OFFSET UNITYSDK_OFFSET(0x16FAD300)
#define EONJAJLLPEI_NFGACDDEGHK_OFFSET UNITYSDK_OFFSET(0x16FADD60)
#define EONJAJLLPEI_NIHJFAKGBHP_OFFSET UNITYSDK_OFFSET(0x16FAE360)
#define EONJAJLLPEI_NOAPGBKNCFF_OFFSET UNITYSDK_OFFSET(0x16FAFE80)
#define EONJAJLLPEI_OBGJLFMHJGB_OFFSET UNITYSDK_OFFSET(0x16FAC950)
#define EONJAJLLPEI_ODKMHCGMNNL_OFFSET UNITYSDK_OFFSET(0x16FAD380)
#define EONJAJLLPEI_ONKDIMHGIHE_OFFSET UNITYSDK_OFFSET(0x16FAEC60)
#define EONJAJLLPEI_PHEBHFCOELC_OFFSET UNITYSDK_OFFSET(0x16FAFE20)
#define EONJAJLLPEI_PIPMDBMKACB_OFFSET UNITYSDK_OFFSET(0x16FADD00)
#define EONJAJLLPEI_PLPBOOCEBBM_1_OFFSET UNITYSDK_OFFSET(0x16FABA30)
#define EONJAJLLPEI_PLPBOOCEBBM_OFFSET UNITYSDK_OFFSET(0x16FABD50)
#define EONJAJLLPEI_SET_STATE_OFFSET UNITYSDK_OFFSET(0x16FAB5A0)

inline static constexpr unsigned int EONJAJLLPEI_TypeDefinitionIndex = 82735;

	class EONJAJLLPEI : public ::System::Object
	{
	public:
		::AEBOHHAHKCI* LAKAJLPIHLC; // 0x10
		::LCFCELMIGKC* CFKHOKPGGCA; // 0x18
		::AFAJNBEALGP* IAHINAFBKEE; // 0x20
		::BEAHMPPJBEN* DENNCALHBFN; // 0x28
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0x30
		::MMLFLECBDOA* IKILBGNPFID; // 0x38
		::APFLEBPPFBN* HINDODOFCLK; // 0x40
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x48
		::NKGBCJLMIMA* _State_k__BackingField; // 0x50
		::BMJNHNJGDDC* GOHPAOKHMLA; // 0x58
		::CJKLKHJLGCH* JCGIPKKEPED; // 0x60
		::FCOJPEGEIEI* EIKEHJPPKFK; // 0x68
		::System::Action_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange>* MMIGJHKDJMN; // 0x70
		::System::Int32 NJGMBIDODOC; // 0x78
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode IGEKKOLNLBA; // 0x7C
		::FEHNKOKLIEA KAGJFKNLBKH; // 0x80
		::System::Int32 PLOJCCAOMFD; // 0x88
		::System::Int32 LKNJNCGPBKL; // 0x8C
		::System::UInt32 MKBKPCJDAMO; // 0x90
		::FEHNKOKLIEA EHBIPCOMHGO; // 0x94
		::System::Int32 ANNEAIKBDCJ; // 0x9C
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionPhase NOHNKAIALPJ; // 0xA0
		::System::UInt32 MLGHIIBBJCC; // 0xA4
		::System::Boolean LHPILKGPBHC; // 0xA8
		::System::Boolean PBIDACGHMHI; // 0xA9
		::System::Boolean DHLINOEFAPK; // 0xAA
		::System::Byte _padding0[0x1];
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionSource BPKKKMOCFIP; // 0xAC
		::System::Int32 NKHOKIGNKAM; // 0xB0
		::System::Int32 CGMKHCFPOKN; // 0xB4
		::System::Int32 AAJFEFCMPHK; // 0xB8
		::System::UInt32 BDOGHJBEIMG; // 0xBC
		::System::UInt32 DAHIDHBEENP; // 0xC0
		::System::Void _ctor(::LLAJMFHDHNK* a1, ::AFAJNBEALGP* a2, ::FCOJPEGEIEI* a3, ::CJKLKHJLGCH* a4, ::MMLFLECBDOA* a5, ::LCFCELMIGKC* a6, ::CAIHLOPFFLD* a7, ::BMJNHNJGDDC* a8, ::APFLEBPPFBN* a9, ::BEAHMPPJBEN* a10, ::AEBOHHAHKCI* a11, ::System::Action_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange>* a12)
		{
			return ((::System::Void(*)(::PVOID, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, ::FCOJPEGEIEI*, ::CJKLKHJLGCH*, ::MMLFLECBDOA*, ::LCFCELMIGKC*, ::CAIHLOPFFLD*, ::BMJNHNJGDDC*, ::APFLEBPPFBN*, ::BEAHMPPJBEN*, ::AEBOHHAHKCI*, ::System::Action_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange>*))((::PBYTE)hIl2Cpp + EONJAJLLPEI_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
		}

		::NKGBCJLMIMA* get_State()
		{
			return ((::NKGBCJLMIMA*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::NKGBCJLMIMA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKGBCJLMIMA*))((::PBYTE)hIl2Cpp + EONJAJLLPEI_SET_STATE_OFFSET))(this, a1);
		}

		::System::Void AKMMFNLDEFM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EONJAJLLPEI_AKMMFNLDEFM_OFFSET))(this, a1);
		}

		::System::Void BLCJEOFEAPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_BLCJEOFEAPA_OFFSET))(this);
		}

		::System::Void IMNGLHMFEOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_IMNGLHMFEOP_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode BFEKLCKFCIL(::System::UInt32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_BFEKLCKFCIL_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode BJININBDPHA(::System::Int32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_BJININBDPHA_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode BFDFKFMENMB(::System::Int32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_BFDFKFMENMB_OFFSET))(this, a1);
		}

		::System::Void KEOGOEPLBBA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EONJAJLLPEI_KEOGOEPLBBA_OFFSET))(this, a1);
		}

		::System::Void GKBHKEMMDCM(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GKBHKEMMDCM_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode BJPFKNECHPL()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_BJPFKNECHPL_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode GABLAEHAMDP()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GABLAEHAMDP_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode AALCFBOGFKP(::System::Int32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_AALCFBOGFKP_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode FHGLMJEKJOE()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_FHGLMJEKJOE_OFFSET))(this);
		}

		::System::Void KAOLPGACCID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_KAOLPGACCID_OFFSET))(this);
		}

		::System::Void ICLBEHOHIHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_ICLBEHOHIHN_OFFSET))(this);
		}

		::System::Void GEFBEBOKBEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GEFBEBOKBEN_OFFSET))(this);
		}

		::System::Boolean IAHKDEMFOBA(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_IAHKDEMFOBA_OFFSET))(this, a1);
		}

		::System::Boolean DGCIIKJNGOC(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_DGCIIKJNGOC_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellPreviewKind OBGJLFMHJGB(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellPreviewKind(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_OBGJLFMHJGB_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode BJLMJKMCGMB(::System::UInt32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_BJLMJKMCGMB_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode ODKMHCGMNNL(::System::Int32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_ODKMHCGMNNL_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode MNOMPJIGMJD(::System::Action* a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EONJAJLLPEI_MNOMPJIGMJD_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode EJNLIBFKGLA(::System::Action* a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EONJAJLLPEI_EJNLIBFKGLA_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode NFGACDDEGHK(::System::Int32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_NFGACDDEGHK_OFFSET))(this, a1);
		}

		::System::Void CNGLDCICJEN(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_CNGLDCICJEN_OFFSET))(this, a1, a2);
		}

		::System::Void NIHJFAKGBHP(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_NIHJFAKGBHP_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode GLDEBFOKEMJ()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GLDEBFOKEMJ_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode ONKDIMHGIHE()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_ONKDIMHGIHE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode GNKACIHPIGO()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GNKACIHPIGO_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode GBMLHDDJMJM(::System::Int32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GBMLHDDJMJM_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode DMCOMDOPGKB()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_DMCOMDOPGKB_OFFSET))(this);
		}

		::System::Void LDLGJOOEOFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_LDLGJOOEOFM_OFFSET))(this);
		}

		::System::Void NOAPGBKNCFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_NOAPGBKNCFF_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode BFGDMOFMNIJ()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_BFGDMOFMNIJ_OFFSET))(this);
		}

		::System::Void MIAGCJFDKOI(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode))((::PBYTE)hIl2Cpp + EONJAJLLPEI_MIAGCJFDKOI_OFFSET))(this, a1);
		}

		::System::Void IOLKFMIFPHJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EONJAJLLPEI_IOLKFMIFPHJ_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode FCONOGNFLFO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode))((::PBYTE)hIl2Cpp + EONJAJLLPEI_FCONOGNFLFO_OFFSET))(this, a1);
		}

		::System::Void AGDJMGLPMPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_AGDJMGLPMPP_OFFSET))(this);
		}

		::System::Void KPEAJFHFDAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_KPEAJFHFDAH_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode FAGDFJKKNAP()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_FAGDFJKKNAP_OFFSET))(this);
		}

		::System::Void GOOPKNKONDP(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionSource a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionSource, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GOOPKNKONDP_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void CBGPEPOMNCI(::NADDFHBPAGM a1)
		{
			return ((::System::Void(*)(::PVOID, ::NADDFHBPAGM))((::PBYTE)hIl2Cpp + EONJAJLLPEI_CBGPEPOMNCI_OFFSET))(this, a1);
		}

		::System::Void GMEIIDEMBEH(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GMEIIDEMBEH_OFFSET))(this, a1);
		}

		::System::Void LMDNPHDPKPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_LMDNPHDPKPF_OFFSET))(this);
		}

		::System::Void CABKOGKCOMD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EONJAJLLPEI_CABKOGKCOMD_OFFSET))(this, a1);
		}

		::System::Void PIPMDBMKACB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_PIPMDBMKACB_OFFSET))(this);
		}

		::System::Void PHEBHFCOELC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_PHEBHFCOELC_OFFSET))(this);
		}

		::System::Void LLDEHPEBLEG(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_LLDEHPEBLEG_OFFSET))(this, a1);
		}

		::System::Void GMLJOPBMPAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GMLJOPBMPAM_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingEntityConfig* JGPPJDKEGML(::System::String* a1)
		{
			return ((::RPG::GameCore::BangbooVsChenlingEntityConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EONJAJLLPEI_JGPPJDKEGML_OFFSET))(this, a1);
		}

		::System::Boolean BHHELBGCLHH(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_BHHELBGCLHH_OFFSET))(this, a1);
		}

		::System::Boolean CNNLMHPNNBD(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_CNNLMHPNNBD_OFFSET))(this, a1);
		}

		::System::Boolean HCGGEFLDKGK(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_HCGGEFLDKGK_OFFSET))(this, a1, a2);
		}

		::System::Boolean IAPLBEBOICN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_IAPLBEBOICN_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode GEFMNHCPONO(::System::Int32 a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_GEFMNHCPONO_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode JGMIJKOJLKK(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_JGMIJKOJLKK_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode FNPMDCLBBFJ(::System::Int32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EONJAJLLPEI_FNPMDCLBBFJ_OFFSET))(this, a1);
		}

		::System::Void BAIADNEOGCL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EONJAJLLPEI_BAIADNEOGCL_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode PLPBOOCEBBM(::System::Func_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode>* a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Func_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode>*))((::PBYTE)hIl2Cpp + EONJAJLLPEI_PLPBOOCEBBM_OFFSET))(this, a1);
		}

		::System::Void PLPBOOCEBBM_1(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EONJAJLLPEI_PLPBOOCEBBM_1_OFFSET))(this, a1);
		}

		::System::Boolean MDJLDAPMGIC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_MDJLDAPMGIC_OFFSET))(this);
		}

		::System::Void MABCIHEIANN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI_MABCIHEIANN_OFFSET))(this);
		}

	};
