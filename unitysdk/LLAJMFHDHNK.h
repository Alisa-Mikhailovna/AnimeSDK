#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingObstacleTag.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AKHINNEBOGJ;
class AOPFJGOELGI;
class BBABBGIPMNP;
class CIEKNKNAHMB;
class CILLDIMPAIN;
class DCDKOAJDGBC;
class DPLGAAEJFKH;
class EHIOLMFKBNL;
class FNOADAMKAIA;
class GHCELHFHJPH;
class GJOPCAAPOGB;
class JEBOLPEJGCN;
class KKOGDKBBACD;
class KMGJHBBPLKN;
class KPDDLJENLMC;
class MJCJNOKLLHC;
class NHLKAABBBKA;
class NOFNFDFIEJB;
class OMNHLAPLAPN;
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingLevelConfig; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class ISet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LLAJMFHDHNK_AHPPHOKLKNC_OFFSET UNITYSDK_OFFSET(0xC761C40)
#define LLAJMFHDHNK_AKDPJIPGMJA_OFFSET UNITYSDK_OFFSET(0xC761820)
#define LLAJMFHDHNK_BEMAEOCLPAJ_OFFSET UNITYSDK_OFFSET(0xC7635E0)
#define LLAJMFHDHNK_BHOHAFDOLEE_OFFSET UNITYSDK_OFFSET(0xC7609D0)
#define LLAJMFHDHNK_BNAKKMFAEIE_OFFSET UNITYSDK_OFFSET(0xC761340)
#define LLAJMFHDHNK_COBNNNLFEKI_OFFSET UNITYSDK_OFFSET(0xC763BB0)
#define LLAJMFHDHNK_COJFGONDIEC_OFFSET UNITYSDK_OFFSET(0xC7608D0)
#define LLAJMFHDHNK_CTOR_OFFSET UNITYSDK_OFFSET(0xC760A90)
#define LLAJMFHDHNK_DCLOCEPHHLC_OFFSET UNITYSDK_OFFSET(0xC761CA0)
#define LLAJMFHDHNK_DCMJIGABEPG_OFFSET UNITYSDK_OFFSET(0xC763800)
#define LLAJMFHDHNK_DFJDKLDNJPL_OFFSET UNITYSDK_OFFSET(0xC7638B0)
#define LLAJMFHDHNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC763C50)
#define LLAJMFHDHNK_DMHAJPHABFM_OFFSET UNITYSDK_OFFSET(0xC762810)
#define LLAJMFHDHNK_EDIBEHIFFHL_OFFSET UNITYSDK_OFFSET(0xC763AB0)
#define LLAJMFHDHNK_EEACHCFBHNC_OFFSET UNITYSDK_OFFSET(0xC763050)
#define LLAJMFHDHNK_EMPPLCAJJBM_OFFSET UNITYSDK_OFFSET(0xC761190)
#define LLAJMFHDHNK_EOCIFNFCFLF_OFFSET UNITYSDK_OFFSET(0xC761450)
#define LLAJMFHDHNK_FABKFBFAGLO_OFFSET UNITYSDK_OFFSET(0xC7625C0)
#define LLAJMFHDHNK_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xC7615C0)
#define LLAJMFHDHNK_FFDIDNMDMFM_OFFSET UNITYSDK_OFFSET(0xC761290)
#define LLAJMFHDHNK_FPHPLOMHDBK_OFFSET UNITYSDK_OFFSET(0xC762E00)
#define LLAJMFHDHNK_FPOKBGMMEFF_OFFSET UNITYSDK_OFFSET(0xC761E40)
#define LLAJMFHDHNK_GCAMODHMECB_OFFSET UNITYSDK_OFFSET(0xC761F30)
#define LLAJMFHDHNK_GIPKIFNLDDC_OFFSET UNITYSDK_OFFSET(0xC760A50)
#define LLAJMFHDHNK_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xC761960)
#define LLAJMFHDHNK_HFBDPAHLANO_OFFSET UNITYSDK_OFFSET(0xC762FC0)
#define LLAJMFHDHNK_HKOHKCFMOON_OFFSET UNITYSDK_OFFSET(0xC761D00)
#define LLAJMFHDHNK_IGOGGJEBIKL_OFFSET UNITYSDK_OFFSET(0xC763350)
#define LLAJMFHDHNK_IHPAHCNLHBD_OFFSET UNITYSDK_OFFSET(0xC762BB0)
#define LLAJMFHDHNK_IJMICECANBK_OFFSET UNITYSDK_OFFSET(0xC762F60)
#define LLAJMFHDHNK_IKHLMBFFOJE_OFFSET UNITYSDK_OFFSET(0xC761A20)
#define LLAJMFHDHNK_IONECFNBOMF_OFFSET UNITYSDK_OFFSET(0xC761EB0)
#define LLAJMFHDHNK_IPHMBCPOBIF_OFFSET UNITYSDK_OFFSET(0xC7630F0)
#define LLAJMFHDHNK_JFHNBNFOEPC_OFFSET UNITYSDK_OFFSET(0xC763980)
#define LLAJMFHDHNK_JGHLJHIOFLM_OFFSET UNITYSDK_OFFSET(0xC7610F0)
#define LLAJMFHDHNK_JHNGFKENFHD_OFFSET UNITYSDK_OFFSET(0xC761BC0)
#define LLAJMFHDHNK_JJFMNNKMANI_OFFSET UNITYSDK_OFFSET(0xC761FC0)
#define LLAJMFHDHNK_KGNAPBIDHNB_OFFSET UNITYSDK_OFFSET(0xC762AE0)
#define LLAJMFHDHNK_KGOJDJJBAHA_OFFSET UNITYSDK_OFFSET(0xC762020)
#define LLAJMFHDHNK_KIFEPLMNFEO_OFFSET UNITYSDK_OFFSET(0xC7621A0)
#define LLAJMFHDHNK_KLMEJONOIIA_OFFSET UNITYSDK_OFFSET(0xC763C00)
#define LLAJMFHDHNK_KNJLMMPFGGM_OFFSET UNITYSDK_OFFSET(0xC761DD0)
#define LLAJMFHDHNK_LIPGMIEMBHJ_OFFSET UNITYSDK_OFFSET(0xC761A80)
#define LLAJMFHDHNK_LLAMDPBFNHA_OFFSET UNITYSDK_OFFSET(0xC762450)
#define LLAJMFHDHNK_LNCGDCBOBPN_OFFSET UNITYSDK_OFFSET(0xC763230)
#define LLAJMFHDHNK_MAGABGADEFD_OFFSET UNITYSDK_OFFSET(0xC7613D0)
#define LLAJMFHDHNK_MAPPJMOBKPM_OFFSET UNITYSDK_OFFSET(0xC762ED0)
#define LLAJMFHDHNK_MBMFEINDLLC_OFFSET UNITYSDK_OFFSET(0xC761B40)
#define LLAJMFHDHNK_MFBJCBJEAIA_OFFSET UNITYSDK_OFFSET(0xC760920)
#define LLAJMFHDHNK_MFMGHOJGLEL_OFFSET UNITYSDK_OFFSET(0xC7617B0)
#define LLAJMFHDHNK_MGMCOBJHGLC_OFFSET UNITYSDK_OFFSET(0xC762280)
#define LLAJMFHDHNK_MMINFKADLDA_OFFSET UNITYSDK_OFFSET(0xC7629F0)
#define LLAJMFHDHNK_MMNKKFMIBMF_OFFSET UNITYSDK_OFFSET(0xC7618F0)
#define LLAJMFHDHNK_MONEPKMOLFP_OFFSET UNITYSDK_OFFSET(0xC7624B0)
#define LLAJMFHDHNK_NCHEHKKKAGN_OFFSET UNITYSDK_OFFSET(0xC761200)
#define LLAJMFHDHNK_NKLALINPGHM_OFFSET UNITYSDK_OFFSET(0xC7619C0)
#define LLAJMFHDHNK_NPOAGILKJPI_OFFSET UNITYSDK_OFFSET(0xC762C10)
#define LLAJMFHDHNK_OABBFIMIJED_OFFSET UNITYSDK_OFFSET(0xC7631D0)
#define LLAJMFHDHNK_OEKPCNKPGML_OFFSET UNITYSDK_OFFSET(0xC762210)
#define LLAJMFHDHNK_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xC761510)
#define LLAJMFHDHNK_OOAMMDGFGNG_OFFSET UNITYSDK_OFFSET(0xC763A00)
#define LLAJMFHDHNK_PBLOPPPDMEB_OFFSET UNITYSDK_OFFSET(0xC761D60)
#define LLAJMFHDHNK_PCONDAPOAFH_OFFSET UNITYSDK_OFFSET(0xC760970)
#define LLAJMFHDHNK_PEMIELDHCBG_OFFSET UNITYSDK_OFFSET(0xC762A60)
#define LLAJMFHDHNK___CTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0xC763CA0)

inline static constexpr unsigned int LLAJMFHDHNK_TypeDefinitionIndex = 82562;

	class LLAJMFHDHNK : public ::System::Object
	{
	public:
		::CILLDIMPAIN* FKINCGODJEP; // 0x10
		::NOFNFDFIEJB* EIKFIOCHJIL; // 0x18
		::EHIOLMFKBNL* IPOEOIKANGP; // 0x20
		::KKOGDKBBACD* BEFFDNIJFCO; // 0x28
		::JEBOLPEJGCN* FCLODFLINDE; // 0x30
		::FNOADAMKAIA* HJMBLJPAIIB; // 0x38
		::NHLKAABBBKA* PHMKPGHNAGD; // 0x40
		::CIEKNKNAHMB* IKDHAMAGMHI; // 0x48
		::DPLGAAEJFKH* CDIJIIDNNNE; // 0x50
		::GJOPCAAPOGB* CJACHELBEMH; // 0x58
		::DCDKOAJDGBC* CAHGFNAKLDM; // 0x60
		::GHCELHFHJPH* BGODJCCEJBB; // 0x68
		::OMNHLAPLAPN* HBDIBEGABAM; // 0x70
		::KMGJHBBPLKN* FEAOOMGCCCJ; // 0x78
		::KPDDLJENLMC* FEDBAGKFNMJ; // 0x80
		::AKHINNEBOGJ* KBDOAGACODA; // 0x88
		::System::Int32 EBEHIAANLKD; // 0x90
		::System::Void _ctor(::CILLDIMPAIN* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 COJFGONDIEC()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_COJFGONDIEC_OFFSET))(this);
		}

		::System::Int32 MFBJCBJEAIA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_MFBJCBJEAIA_OFFSET))(this);
		}

		::System::Single PCONDAPOAFH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_PCONDAPOAFH_OFFSET))(this);
		}

		::System::Int32 BHOHAFDOLEE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_BHOHAFDOLEE_OFFSET))(this);
		}

		::GJOPCAAPOGB* GIPKIFNLDDC()
		{
			return ((::GJOPCAAPOGB*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_GIPKIFNLDDC_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode EMPPLCAJJBM(::System::Int32 a1, ::AOPFJGOELGI* a2)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_EMPPLCAJJBM_OFFSET))(this, a1, a2);
		}

		::System::Boolean NCHEHKKKAGN(::System::Int32 a1, ::AOPFJGOELGI* a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3, ::System::Boolean a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_NCHEHKKKAGN_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean FFDIDNMDMFM(::System::Int32 a1, ::AOPFJGOELGI* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_FFDIDNMDMFM_OFFSET))(this, a1, a2);
		}

		::System::Boolean BNAKKMFAEIE(::System::Int32 a1, ::AOPFJGOELGI* a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3, ::System::Boolean a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_BNAKKMFAEIE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean MAGABGADEFD(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_MAGABGADEFD_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean EOCIFNFCFLF(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_EOCIFNFCFLF_OFFSET))(this, a1, a2, a3);
		}

		::System::Void OINBDMGFFJL(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_OINBDMGFFJL_OFFSET))(this, a1);
		}

		::System::Boolean AKDPJIPGMJA(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Collections::Generic::ISet_1<::System::Int32>* a7)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::ISet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_AKDPJIPGMJA_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Boolean MMNKKFMIBMF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_MMNKKFMIBMF_OFFSET))(this, a1, a2);
		}

		::System::Void GNCJAGHKEPO(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_GNCJAGHKEPO_OFFSET))(this, a1);
		}

		::System::Void NKLALINPGHM(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_NKLALINPGHM_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::AOPFJGOELGI*>* IKHLMBFFOJE(::AOPFJGOELGI* a1)
		{
			return ((::System::Collections::Generic::List_1<::AOPFJGOELGI*>*(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_IKHLMBFFOJE_OFFSET))(this, a1);
		}

		::System::Boolean LIPGMIEMBHJ(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Single a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_LIPGMIEMBHJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MBMFEINDLLC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_MBMFEINDLLC_OFFSET))(this);
		}

		::System::Void JHNGFKENFHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_JHNGFKENFHD_OFFSET))(this);
		}

		::System::Boolean AHPPHOKLKNC(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_AHPPHOKLKNC_OFFSET))(this, a1);
		}

		::System::Boolean DCLOCEPHHLC(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_DCLOCEPHHLC_OFFSET))(this, a1);
		}

		::System::Boolean HKOHKCFMOON(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_HKOHKCFMOON_OFFSET))(this, a1);
		}

		::System::Boolean PBLOPPPDMEB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_PBLOPPPDMEB_OFFSET))(this, a1, a2);
		}

		::System::Boolean KNJLMMPFGGM(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_KNJLMMPFGGM_OFFSET))(this, a1, a2);
		}

		::System::Boolean FPOKBGMMEFF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_FPOKBGMMEFF_OFFSET))(this, a1, a2);
		}

		::System::Boolean IONECFNBOMF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Collections::Generic::ISet_1<::System::Int32>* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Collections::Generic::ISet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_IONECFNBOMF_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean GCAMODHMECB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Collections::Generic::ISet_1<::System::Int32>* a3, ::BBABBGIPMNP* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::BBABBGIPMNP*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_GCAMODHMECB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void JJFMNNKMANI(::BBABBGIPMNP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBABBGIPMNP*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_JJFMNNKMANI_OFFSET))(this, a1);
		}

		::System::Void KGOJDJJBAHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_KGOJDJJBAHA_OFFSET))(this);
		}

		::System::Boolean KIFEPLMNFEO(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_KIFEPLMNFEO_OFFSET))(this, a1, a2);
		}

		::AOPFJGOELGI* OEKPCNKPGML(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_OEKPCNKPGML_OFFSET))(this, a1, a2);
		}

		::UnityEngine::Vector3 MGMCOBJHGLC(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_MGMCOBJHGLC_OFFSET))(this, a1, a2);
		}

		::UnityEngine::Vector3 FABKFBFAGLO(::System::Single a1, ::System::Single a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_FABKFBFAGLO_OFFSET))(this, a1, a2, a3, a4);
		}

		::UnityEngine::Vector3 DMHAJPHABFM(::AOPFJGOELGI* a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_DMHAJPHABFM_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 MONEPKMOLFP(::System::Single a1, ::System::Single a2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_MONEPKMOLFP_OFFSET))(this, a1, a2);
		}

		::System::Int32 MMINFKADLDA(::System::Single a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_MMINFKADLDA_OFFSET))(this, a1);
		}

		::System::Boolean PEMIELDHCBG(::System::Single a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_PEMIELDHCBG_OFFSET))(this, a1, a2);
		}

		::System::Int32 KGNAPBIDHNB(::System::Single a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_KGNAPBIDHNB_OFFSET))(this, a1);
		}

		::System::Single LLAMDPBFNHA(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_LLAMDPBFNHA_OFFSET))(this, a1);
		}

		::System::Boolean IHPAHCNLHBD(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_IHPAHCNLHBD_OFFSET))(this, a1);
		}

		::System::Boolean NPOAGILKJPI(::AOPFJGOELGI* a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_NPOAGILKJPI_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean MAPPJMOBKPM(::AOPFJGOELGI* a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_MAPPJMOBKPM_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean IJMICECANBK(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_IJMICECANBK_OFFSET))(this, a1);
		}

		::System::Boolean HFBDPAHLANO(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_HFBDPAHLANO_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode EEACHCFBHNC(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Collections::Generic::ISet_1<::System::Int32>* a5)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::ISet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_EEACHCFBHNC_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean IPHMBCPOBIF(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_IPHMBCPOBIF_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode LNCGDCBOBPN(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_LNCGDCBOBPN_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode BEMAEOCLPAJ(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_BEMAEOCLPAJ_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode IGOGGJEBIKL(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_IGOGGJEBIKL_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Boolean OABBFIMIJED(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_OABBFIMIJED_OFFSET))(a1);
		}

		::System::Boolean DCMJIGABEPG(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a2, ::System::Single a3, ::System::Single a4, ::AOPFJGOELGI* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::System::Single, ::System::Single, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_DCMJIGABEPG_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void DFJDKLDNJPL(::AOPFJGOELGI* a1, ::System::Single a2, ::System::Single a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a4, ::System::Int32 a5, ::System::Collections::Generic::ICollection_1<::AOPFJGOELGI*>* a6)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::System::Int32, ::System::Collections::Generic::ICollection_1<::AOPFJGOELGI*>*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_DFJDKLDNJPL_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Boolean JFHNBNFOEPC(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a2, ::AOPFJGOELGI* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_JFHNBNFOEPC_OFFSET))(this, a1, a2, a3);
		}

		::System::Collections::Generic::List_1<::AOPFJGOELGI*>* OOAMMDGFGNG(::System::Int32 a1)
		{
			return ((::System::Collections::Generic::List_1<::AOPFJGOELGI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_OOAMMDGFGNG_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>* EDIBEHIFFHL(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Collections::Generic::ISet_1<::System::Int32>* a5, ::RPG::GameCore::BangbooVsChenlingTag a6, ::RPG::GameCore::BangbooVsChenlingTag a7)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>*(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_EDIBEHIFFHL_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Int32 COBNNNLFEKI()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_COBNNNLFEKI_OFFSET))(this);
		}

		::System::Void KLMEJONOIIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_KLMEJONOIIA_OFFSET))(this);
		}

		::System::Void FDAFLPCLCEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_FDAFLPCLCEJ_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_DISPOSE_OFFSET))(this);
		}

		::MJCJNOKLLHC* JGHLJHIOFLM()
		{
			return ((::MJCJNOKLLHC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_JGHLJHIOFLM_OFFSET))(this);
		}

		::System::Void MFMGHOJGLEL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_MFMGHOJGLEL_OFFSET))(this, a1);
		}

		::System::Single FPHPLOMHDBK(::AOPFJGOELGI* a1)
		{
			return ((::System::Single(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLAJMFHDHNK_FPHPLOMHDBK_OFFSET))(this, a1);
		}

		::System::Int32 __ctor_b__27_0()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAJMFHDHNK___CTOR_B__27_0_OFFSET))(this);
		}

	};
