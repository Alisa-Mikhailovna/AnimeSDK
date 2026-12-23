#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/WolfBroGunPlayRoadMapConfig_PlayTarget.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
class FICJADOJGMF_BCCAJCAPLAJ;
class HENPLPFIHBK;
namespace RPG::Client { class WolfBroGunPlayPuzzleBoard; }
namespace RPG::Client { class WolfBroGunPlayRoadMapConfig; }
namespace RPG::Client { class WolfBroGunPlayTarget; }
namespace RPG::Client { class WolfBroGunPlayTarget_Boss; }
namespace RPG::Client { class WolfBroGunPlayTarget_Group; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define FICJADOJGMF_AANKHLCNJAL_OFFSET UNITYSDK_OFFSET(0x171F1C80)
#define FICJADOJGMF_AHIBPPAIMFJ_OFFSET UNITYSDK_OFFSET(0x171F0260)
#define FICJADOJGMF_ALDHOOAIJNH_OFFSET UNITYSDK_OFFSET(0x171F1640)
#define FICJADOJGMF_CBGCNPOBACA_OFFSET UNITYSDK_OFFSET(0x171F1330)
#define FICJADOJGMF_CFPMAPHDPCB_OFFSET UNITYSDK_OFFSET(0x171F4320)
#define FICJADOJGMF_CTOR_OFFSET UNITYSDK_OFFSET(0x171EEFC0)
#define FICJADOJGMF_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x171F3620)
#define FICJADOJGMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171EEC10)
#define FICJADOJGMF_DJEPPBOHLAE_OFFSET UNITYSDK_OFFSET(0x171F42C0)
#define FICJADOJGMF_DMLHIBKOKJD_OFFSET UNITYSDK_OFFSET(0x171F3750)
#define FICJADOJGMF_DOIGMAGLGCC_OFFSET UNITYSDK_OFFSET(0x171F4180)
#define FICJADOJGMF_EANLMIKHCKG_OFFSET UNITYSDK_OFFSET(0x171F4110)
#define FICJADOJGMF_FALMEDNDFEB_OFFSET UNITYSDK_OFFSET(0x171F3660)
#define FICJADOJGMF_FKKNPACOCEF_OFFSET UNITYSDK_OFFSET(0x171F3F60)
#define FICJADOJGMF_FPBEAKIJEFK_OFFSET UNITYSDK_OFFSET(0x171F35E0)
#define FICJADOJGMF_GAKBKHAEEAK_OFFSET UNITYSDK_OFFSET(0x171F15E0)
#define FICJADOJGMF_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0x171F4190)
#define FICJADOJGMF_GET_PUZZLE_OFFSET UNITYSDK_OFFSET(0x171F3F40)
#define FICJADOJGMF_GNBBPHHPAGC_OFFSET UNITYSDK_OFFSET(0x171F0720)
#define FICJADOJGMF_HAJNDBCABHF_OFFSET UNITYSDK_OFFSET(0x171F3CD0)
#define FICJADOJGMF_HNAFFAKGBOA_OFFSET UNITYSDK_OFFSET(0x171F2A60)
#define FICJADOJGMF_HNCPMPBCAAB_OFFSET UNITYSDK_OFFSET(0x171F42A0)
#define FICJADOJGMF_HOHCJJMBMEI_OFFSET UNITYSDK_OFFSET(0x171F2EC0)
#define FICJADOJGMF_HPLHDBIMHIN_OFFSET UNITYSDK_OFFSET(0x171F3250)
#define FICJADOJGMF_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0x171F22F0)
#define FICJADOJGMF_IMHJCGEFPAE_OFFSET UNITYSDK_OFFSET(0x171F03E0)
#define FICJADOJGMF_IOIMEFFNGDH_OFFSET UNITYSDK_OFFSET(0x171EF670)
#define FICJADOJGMF_JHBMHCNLAME_OFFSET UNITYSDK_OFFSET(0x171F4230)
#define FICJADOJGMF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x171EFA20)
#define FICJADOJGMF_JLODJAMLGDB_OFFSET UNITYSDK_OFFSET(0x171F2060)
#define FICJADOJGMF_JOPMAFNHELG_OFFSET UNITYSDK_OFFSET(0x171F2410)
#define FICJADOJGMF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x171EF170)
#define FICJADOJGMF_LCNCEOHKNKE_OFFSET UNITYSDK_OFFSET(0x171F3F50)
#define FICJADOJGMF_MAJNGIDMLAI_OFFSET UNITYSDK_OFFSET(0x171F42B0)
#define FICJADOJGMF_MCBENJCJHFE_OFFSET UNITYSDK_OFFSET(0x171F1980)
#define FICJADOJGMF_MDBNDGGGHFF_OFFSET UNITYSDK_OFFSET(0x171F36D0)
#define FICJADOJGMF_MEOLLONEOGC_OFFSET UNITYSDK_OFFSET(0x171F4120)
#define FICJADOJGMF_MFPOCPLPOCO_OFFSET UNITYSDK_OFFSET(0x171F4220)
#define FICJADOJGMF_MNCKHPEAEHN_OFFSET UNITYSDK_OFFSET(0x171EF7E0)
#define FICJADOJGMF_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0x171F2560)
#define FICJADOJGMF_NMHEOLLHJBP_OFFSET UNITYSDK_OFFSET(0x171F42D0)
#define FICJADOJGMF_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x171F2170)
#define FICJADOJGMF_OMNOGNLLBHD_OFFSET UNITYSDK_OFFSET(0x171F42E0)
#define FICJADOJGMF_PFJCMKAOLNI_OFFSET UNITYSDK_OFFSET(0x171F1470)
#define FICJADOJGMF_PIJAFHECHHB_OFFSET UNITYSDK_OFFSET(0x171F2010)
#define FICJADOJGMF_PIJFONNACEH_OFFSET UNITYSDK_OFFSET(0x171F4290)
#define FICJADOJGMF_POGHAMKDKME_OFFSET UNITYSDK_OFFSET(0x171EF980)

inline static constexpr unsigned int FICJADOJGMF_TypeDefinitionIndex = 71904;

	class FICJADOJGMF : public ::System::Object
	{
	public:
		::RPG::Client::WolfBroGunPlayRoadMapConfig* IGHAHBNLIJA; // 0x10
		::System::Collections::Generic::List_1<::RPG::Client::WolfBroGunPlayTarget*>* KFJCCHGKIDB; // 0x18
		::System::Collections::Generic::Dictionary_2<::RPG::Client::WolfBroGunPlayTarget*, ::System::Object*>* JOEEBLJNPNJ; // 0x20
		::System::Collections::Generic::List_1<::System::Single>* GIDHHEMMAMC; // 0x28
		::RPG::Client::WolfBroGunPlayPuzzleBoard* _Puzzle_k__BackingField; // 0x30
		::Il2CppArray<::System::Object*>* ENCGLLBGLDM; // 0x38
		::UnityEngine::Transform* EKODGCDDPNI; // 0x40
		::Il2CppArray<::System::Object*>* BJEODNOHDOJ; // 0x48
		::HENPLPFIHBK* LFFJEKDAPLO; // 0x50
		::System::Int32 NNJJNBHCJFG; // 0x58
		::System::Int32 LPMGLOOOMHE; // 0x5C
		::System::Single MCECCFFGDOO; // 0x60
		::System::Int32 KFKBJMLDCGC; // 0x64
		::System::Int32 LCLDABENFLM; // 0x68
		::System::Single EOOCPHKPGBJ; // 0x6C
		::System::Single CBPJMLPBEIG; // 0x70
		::System::Int32 JBJDLCDKKEL; // 0x74
		::System::Boolean MFCLFACDJDG; // 0x78
		::System::Boolean COLDKBOIIBD; // 0x79
		::System::Void _ctor(::RPG::Client::WolfBroGunPlayPuzzleBoard* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::WolfBroGunPlayPuzzleBoard*))((::PBYTE)hIl2Cpp + FICJADOJGMF_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_DISPOSE_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::UnityEngine::Transform* a1, ::RPG::Client::WolfBroGunPlayRoadMapConfig* a2, ::Il2CppArray<::System::Object*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::RPG::Client::WolfBroGunPlayRoadMapConfig*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FICJADOJGMF_KPJGDHLENIP_OFFSET))(this, a1, a2, a3);
		}

		::System::Void IOIMEFFNGDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_IOIMEFFNGDH_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FICJADOJGMF_JLANKNHFKCN_OFFSET))(this, a1, a2);
		}

		::System::Boolean GNBBPHHPAGC(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FICJADOJGMF_GNBBPHHPAGC_OFFSET))(this, a1, a2);
		}

		::System::Void PFJCMKAOLNI(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FICJADOJGMF_PFJCMKAOLNI_OFFSET))(this, a1);
		}

		::System::Boolean GAKBKHAEEAK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_GAKBKHAEEAK_OFFSET))(this);
		}

		::System::Single ALDHOOAIJNH(::RPG::Client::WolfBroGunPlayTarget* a1)
		{
			return ((::System::Single(*)(::PVOID, ::RPG::Client::WolfBroGunPlayTarget*))((::PBYTE)hIl2Cpp + FICJADOJGMF_ALDHOOAIJNH_OFFSET))(this, a1);
		}

		::System::Void MCBENJCJHFE(::RPG::Client::WolfBroGunPlayTarget_Boss* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::WolfBroGunPlayTarget_Boss*))((::PBYTE)hIl2Cpp + FICJADOJGMF_MCBENJCJHFE_OFFSET))(this, a1);
		}

		::System::Void PIJAFHECHHB(::RPG::Client::WolfBroGunPlayTarget* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::WolfBroGunPlayTarget*))((::PBYTE)hIl2Cpp + FICJADOJGMF_PIJAFHECHHB_OFFSET))(this, a1);
		}

		::System::Void JLODJAMLGDB(::RPG::Client::WolfBroGunPlayTarget* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::WolfBroGunPlayTarget*))((::PBYTE)hIl2Cpp + FICJADOJGMF_JLODJAMLGDB_OFFSET))(this, a1);
		}

		::System::Void OHMHJFANEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_OHMHJFANEIF_OFFSET))(this);
		}

		::System::Void IECIAPPANHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_IECIAPPANHI_OFFSET))(this);
		}

		::System::Void JOPMAFNHELG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FICJADOJGMF_JOPMAFNHELG_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 NINDHOGICJD(::UnityEngine::Vector2 a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FICJADOJGMF_NINDHOGICJD_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Vector3 HNAFFAKGBOA(::UnityEngine::Vector2 a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FICJADOJGMF_HNAFFAKGBOA_OFFSET))(this, a1, a2, a3);
		}

		::System::Int32 HOHCJJMBMEI(::UnityEngine::Vector3 a1, ::System::Single a2)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FICJADOJGMF_HOHCJJMBMEI_OFFSET))(this, a1, a2);
		}

		::System::Int32 HPLHDBIMHIN(::UnityEngine::Vector3 a1, ::System::Single a2)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FICJADOJGMF_HPLHDBIMHIN_OFFSET))(this, a1, a2);
		}

		::System::Int32 AANKHLCNJAL(::UnityEngine::Vector3 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FICJADOJGMF_AANKHLCNJAL_OFFSET))(this, a1);
		}

		::System::Void FPBEAKIJEFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_FPBEAKIJEFK_OFFSET))(this);
		}

		::System::Void DAMDMJJKLON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_DAMDMJJKLON_OFFSET))(this);
		}

		::System::Void FALMEDNDFEB(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FICJADOJGMF_FALMEDNDFEB_OFFSET))(this, a1, a2);
		}

		::FICJADOJGMF_BCCAJCAPLAJ* MDBNDGGGHFF()
		{
			return ((::FICJADOJGMF_BCCAJCAPLAJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_MDBNDGGGHFF_OFFSET))(this);
		}

		::System::Boolean MNCKHPEAEHN(::FICJADOJGMF_BCCAJCAPLAJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FICJADOJGMF_BCCAJCAPLAJ*))((::PBYTE)hIl2Cpp + FICJADOJGMF_MNCKHPEAEHN_OFFSET))(this, a1);
		}

		::System::Single DMLHIBKOKJD(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FICJADOJGMF_DMLHIBKOKJD_OFFSET))(this, a1);
		}

		::System::Void POGHAMKDKME(::FICJADOJGMF_BCCAJCAPLAJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FICJADOJGMF_BCCAJCAPLAJ*))((::PBYTE)hIl2Cpp + FICJADOJGMF_POGHAMKDKME_OFFSET))(this, a1);
		}

		::System::Void CBGCNPOBACA(::FICJADOJGMF_BCCAJCAPLAJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FICJADOJGMF_BCCAJCAPLAJ*))((::PBYTE)hIl2Cpp + FICJADOJGMF_CBGCNPOBACA_OFFSET))(this, a1);
		}

		::System::Void AHIBPPAIMFJ(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FICJADOJGMF_AHIBPPAIMFJ_OFFSET))(this, a1);
		}

		::System::Void IMHJCGEFPAE(::RPG::Client::WolfBroGunPlayRoadMapConfig_PlayTarget a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::WolfBroGunPlayRoadMapConfig_PlayTarget))((::PBYTE)hIl2Cpp + FICJADOJGMF_IMHJCGEFPAE_OFFSET))(this, a1);
		}

		::System::Void HAJNDBCABHF(::RPG::Client::WolfBroGunPlayTarget_Group* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::WolfBroGunPlayTarget_Group*))((::PBYTE)hIl2Cpp + FICJADOJGMF_HAJNDBCABHF_OFFSET))(this, a1);
		}

		::RPG::Client::WolfBroGunPlayPuzzleBoard* get_Puzzle()
		{
			return ((::RPG::Client::WolfBroGunPlayPuzzleBoard*(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_GET_PUZZLE_OFFSET))(this);
		}

		::HENPLPFIHBK* LCNCEOHKNKE()
		{
			return ((::HENPLPFIHBK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_LCNCEOHKNKE_OFFSET))(this);
		}

		::UnityEngine::Vector3 FKKNPACOCEF()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_FKKNPACOCEF_OFFSET))(this);
		}

		::System::Single EANLMIKHCKG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_EANLMIKHCKG_OFFSET))(this);
		}

		::System::Single MEOLLONEOGC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_MEOLLONEOGC_OFFSET))(this);
		}

		::System::Boolean DOIGMAGLGCC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_DOIGMAGLGCC_OFFSET))(this);
		}

		::System::Boolean GCCAABJLGIG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_GCCAABJLGIG_OFFSET))(this);
		}

		::System::Single MFPOCPLPOCO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_MFPOCPLPOCO_OFFSET))(this);
		}

		::System::Single JHBMHCNLAME()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_JHBMHCNLAME_OFFSET))(this);
		}

		::System::Int32 PIJFONNACEH()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_PIJFONNACEH_OFFSET))(this);
		}

		::System::Int32 HNCPMPBCAAB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_HNCPMPBCAAB_OFFSET))(this);
		}

		::System::Int32 MAJNGIDMLAI()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_MAJNGIDMLAI_OFFSET))(this);
		}

		::System::Int32 DJEPPBOHLAE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_DJEPPBOHLAE_OFFSET))(this);
		}

		::System::Int32 NMHEOLLHJBP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_NMHEOLLHJBP_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* OMNOGNLLBHD()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FICJADOJGMF_OMNOGNLLBHD_OFFSET))(this);
		}

		::System::Void CFPMAPHDPCB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FICJADOJGMF_CFPMAPHDPCB_OFFSET))(this, a1);
		}

	};
