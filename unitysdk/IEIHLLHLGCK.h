#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCardBuffKind.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingGameState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CIEJLPMEEFA.h"
#include "unitysdk/DEAHBFLFLED.h"
#include "unitysdk/HMKBAPPEAHP.h"
#include "unitysdk/KHGPADNCPMI.h"
#include "unitysdk/KPICGJFBGHG.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AOPFJGOELGI;
class CAIHLOPFFLD;
class CKECKEGKIMJ;
class ECJCDMMAKAK;
class EONJAJLLPEI;
class FCOJPEGEIEI;
class GKIINBFJBKC;
class LCFCELMIGKC;
class LLAJMFHDHNK;
class NKDPODLDKDA;
class NKGBCJLMIMA;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IEIHLLHLGCK_AANMFOCGBIN_OFFSET UNITYSDK_OFFSET(0x179F17A0)
#define IEIHLLHLGCK_ALLOKFKHAOD_OFFSET UNITYSDK_OFFSET(0x179F1DB0)
#define IEIHLLHLGCK_AOPNNEOIAOP_OFFSET UNITYSDK_OFFSET(0x179F19A0)
#define IEIHLLHLGCK_BAKIJBBMPDI_OFFSET UNITYSDK_OFFSET(0x179F3B40)
#define IEIHLLHLGCK_BBMKKOJNKDF_OFFSET UNITYSDK_OFFSET(0x179F1E50)
#define IEIHLLHLGCK_BIKMKBAACIP_OFFSET UNITYSDK_OFFSET(0x179F3610)
#define IEIHLLHLGCK_BJPHOEOJLEF_OFFSET UNITYSDK_OFFSET(0x179F18B0)
#define IEIHLLHLGCK_BLADKIHBHLL_OFFSET UNITYSDK_OFFSET(0x179F17F0)
#define IEIHLLHLGCK_CILBLFOLBGJ_OFFSET UNITYSDK_OFFSET(0x179F19F0)
#define IEIHLLHLGCK_CLEPMJCGDPH_OFFSET UNITYSDK_OFFSET(0x179F1C10)
#define IEIHLLHLGCK_COJFGONDIEC_OFFSET UNITYSDK_OFFSET(0x179F1DD0)
#define IEIHLLHLGCK_CTOR_OFFSET UNITYSDK_OFFSET(0x179F1F20)
#define IEIHLLHLGCK_DNNFGKNJLDH_OFFSET UNITYSDK_OFFSET(0x179F1840)
#define IEIHLLHLGCK_EBECBFBOCBI_OFFSET UNITYSDK_OFFSET(0x179F1D90)
#define IEIHLLHLGCK_ECBADFCFKKE_OFFSET UNITYSDK_OFFSET(0x179F1A40)
#define IEIHLLHLGCK_EPIOPLJHLLL_OFFSET UNITYSDK_OFFSET(0x179F3B90)
#define IEIHLLHLGCK_FEKCCHCBDDH_OFFSET UNITYSDK_OFFSET(0x179F1CD0)
#define IEIHLLHLGCK_FHIBBCCFNKI_OFFSET UNITYSDK_OFFSET(0x179F1680)
#define IEIHLLHLGCK_GET_REVISION_OFFSET UNITYSDK_OFFSET(0x179F1690)
#define IEIHLLHLGCK_GPBEPOBPNPH_OFFSET UNITYSDK_OFFSET(0x179F3590)
#define IEIHLLHLGCK_HCMGPOMEPFE_OFFSET UNITYSDK_OFFSET(0x179F2F50)
#define IEIHLLHLGCK_HFBDPAHLANO_OFFSET UNITYSDK_OFFSET(0x179F36B0)
#define IEIHLLHLGCK_HPFNFCACPJA_OFFSET UNITYSDK_OFFSET(0x179F1CB0)
#define IEIHLLHLGCK_IAJPAMDFOAL_OFFSET UNITYSDK_OFFSET(0x179F3720)
#define IEIHLLHLGCK_IEHMOIIFGPA_OFFSET UNITYSDK_OFFSET(0x179F2D20)
#define IEIHLLHLGCK_IIIFGKEFGNB_OFFSET UNITYSDK_OFFSET(0x179F3020)
#define IEIHLLHLGCK_IJAFKIOBLJO_OFFSET UNITYSDK_OFFSET(0x179F30F0)
#define IEIHLLHLGCK_JHNBMNGJGIA_OFFSET UNITYSDK_OFFSET(0x179F1700)
#define IEIHLLHLGCK_JMNMHCMELDK_OFFSET UNITYSDK_OFFSET(0x179F37C0)
#define IEIHLLHLGCK_KIHMAHDCHKA_OFFSET UNITYSDK_OFFSET(0x179F3CE0)
#define IEIHLLHLGCK_LNFCALPHIGA_OFFSET UNITYSDK_OFFSET(0x179F20B0)
#define IEIHLLHLGCK_MBPIELDDAJM_OFFSET UNITYSDK_OFFSET(0x179F1AC0)
#define IEIHLLHLGCK_MEEAPJCOLID_OFFSET UNITYSDK_OFFSET(0x179F1ED0)
#define IEIHLLHLGCK_MEFFELINDBJ_OFFSET UNITYSDK_OFFSET(0x179F1750)
#define IEIHLLHLGCK_MKPJBHHMCPD_OFFSET UNITYSDK_OFFSET(0x179F1F60)
#define IEIHLLHLGCK_NNCKJNENLKI_OFFSET UNITYSDK_OFFSET(0x179F2230)
#define IEIHLLHLGCK_NPJJLDMJHKA_OFFSET UNITYSDK_OFFSET(0x179F3AF0)
#define IEIHLLHLGCK_OAPHJPHKIGM_OFFSET UNITYSDK_OFFSET(0x179F1CF0)
#define IEIHLLHLGCK_OEOBNDANADC_OFFSET UNITYSDK_OFFSET(0x179F1B90)
#define IEIHLLHLGCK_OFKAJCHMEJG_OFFSET UNITYSDK_OFFSET(0x179F1D10)
#define IEIHLLHLGCK_OHGNICNDJAK_OFFSET UNITYSDK_OFFSET(0x179F3080)
#define IEIHLLHLGCK_OIBCNGPFJHP_OFFSET UNITYSDK_OFFSET(0x179F1C90)
#define IEIHLLHLGCK_OMEBKJBKNNL_OFFSET UNITYSDK_OFFSET(0x179F1920)
#define IEIHLLHLGCK_OMJGAGPEHEO_OFFSET UNITYSDK_OFFSET(0x179F2FB0)
#define IEIHLLHLGCK_PGCEDAGHEEK_OFFSET UNITYSDK_OFFSET(0x179F16B0)
#define IEIHLLHLGCK_POMMJGMAKFG_OFFSET UNITYSDK_OFFSET(0x179F2EA0)
#define IEIHLLHLGCK_SET_REVISION_OFFSET UNITYSDK_OFFSET(0x179F16A0)

inline static constexpr unsigned int IEIHLLHLGCK_TypeDefinitionIndex = 82780;

	class IEIHLLHLGCK : public ::System::Object
	{
	public:
		::CKECKEGKIMJ* KPBJFIENEKF; // 0x10
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x18
		::LCFCELMIGKC* CFKHOKPGGCA; // 0x20
		::EONJAJLLPEI* MBCPOKFLAHG; // 0x28
		::NKDPODLDKDA* MANGMOKDPMN; // 0x30
		::FCOJPEGEIEI* EIKEHJPPKFK; // 0x38
		::GKIINBFJBKC* DICHEGIPECG; // 0x40
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0x48
		::System::UInt32 _Revision_k__BackingField; // 0x50
		::System::Void _ctor(::LLAJMFHDHNK* a1, ::CKECKEGKIMJ* a2, ::FCOJPEGEIEI* a3, ::CAIHLOPFFLD* a4, ::GKIINBFJBKC* a5, ::NKDPODLDKDA* a6, ::LCFCELMIGKC* a7, ::EONJAJLLPEI* a8)
		{
			return ((::System::Void(*)(::PVOID, ::LLAJMFHDHNK*, ::CKECKEGKIMJ*, ::FCOJPEGEIEI*, ::CAIHLOPFFLD*, ::GKIINBFJBKC*, ::NKDPODLDKDA*, ::LCFCELMIGKC*, ::EONJAJLLPEI*))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Boolean FHIBBCCFNKI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_FHIBBCCFNKI_OFFSET))(this);
		}

		::System::UInt32 get_Revision()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_GET_REVISION_OFFSET))(this);
		}

		::System::Void set_Revision(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_SET_REVISION_OFFSET))(this, a1);
		}

		::System::Int32 PGCEDAGHEEK()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_PGCEDAGHEEK_OFFSET))(this);
		}

		::System::Int32 JHNBMNGJGIA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_JHNBMNGJGIA_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint MEFFELINDBJ()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_MEFFELINDBJ_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint AANMFOCGBIN()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_AANMFOCGBIN_OFFSET))(this);
		}

		::System::Int32 BLADKIHBHLL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_BLADKIHBHLL_OFFSET))(this);
		}

		::System::Single DNNFGKNJLDH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_DNNFGKNJLDH_OFFSET))(this);
		}

		::System::Single BJPHOEOJLEF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_BJPHOEOJLEF_OFFSET))(this);
		}

		::System::Int32 OMEBKJBKNNL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_OMEBKJBKNNL_OFFSET))(this);
		}

		::System::Int32 AOPNNEOIAOP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_AOPNNEOIAOP_OFFSET))(this);
		}

		::System::Single CILBLFOLBGJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_CILBLFOLBGJ_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Single>* ECBADFCFKKE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_ECBADFCFKKE_OFFSET))(this);
		}

		::HMKBAPPEAHP MBPIELDDAJM()
		{
			return ((::HMKBAPPEAHP(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_MBPIELDDAJM_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState OEOBNDANADC()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_OEOBNDANADC_OFFSET))(this);
		}

		::System::Boolean CLEPMJCGDPH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_CLEPMJCGDPH_OFFSET))(this);
		}

		::System::UInt32 OIBCNGPFJHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_OIBCNGPFJHP_OFFSET))(this);
		}

		::System::UInt32 HPFNFCACPJA()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_HPFNFCACPJA_OFFSET))(this);
		}

		::System::UInt32 FEKCCHCBDDH()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_FEKCCHCBDDH_OFFSET))(this);
		}

		::System::UInt32 OAPHJPHKIGM()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_OAPHJPHKIGM_OFFSET))(this);
		}

		::System::UInt32 OFKAJCHMEJG()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_OFKAJCHMEJG_OFFSET))(this);
		}

		::System::UInt32 EBECBFBOCBI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_EBECBFBOCBI_OFFSET))(this);
		}

		::NKGBCJLMIMA* ALLOKFKHAOD()
		{
			return ((::NKGBCJLMIMA*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_ALLOKFKHAOD_OFFSET))(this);
		}

		::System::Int32 COJFGONDIEC()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_COJFGONDIEC_OFFSET))(this);
		}

		::System::Int32 BBMKKOJNKDF()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_BBMKKOJNKDF_OFFSET))(this);
		}

		::System::Int32 MEEAPJCOLID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_MEEAPJCOLID_OFFSET))(this);
		}

		::System::Boolean MKPJBHHMCPD(::System::Int32 a1, ::System::Int32 a2, ::CIEJLPMEEFA a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::CIEJLPMEEFA))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_MKPJBHHMCPD_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean LNFCALPHIGA(::System::Int32 a1, ::KPICGJFBGHG a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPICGJFBGHG))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_LNFCALPHIGA_OFFSET))(this, a1, a2);
		}

		::System::Boolean IEHMOIIFGPA(::System::Int32 a1, ::KPICGJFBGHG a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPICGJFBGHG))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_IEHMOIIFGPA_OFFSET))(this, a1, a2);
		}

		::System::Boolean POMMJGMAKFG(::System::Int32 a1, ::System::Int32 a2, ::KPICGJFBGHG a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::KPICGJFBGHG))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_POMMJGMAKFG_OFFSET))(this, a1, a2, a3);
		}

		::System::Single HCMGPOMEPFE(::System::UInt32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_HCMGPOMEPFE_OFFSET))(this, a1);
		}

		::System::Single OMJGAGPEHEO(::System::UInt32 a1, ::System::Single a2)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_OMJGAGPEHEO_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardBuffKind IIIFGKEFGNB(::System::UInt32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardBuffKind(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_IIIFGKEFGNB_OFFSET))(this, a1);
		}

		::System::Boolean OHGNICNDJAK(::System::Int32 a1, ::KHGPADNCPMI a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHGPADNCPMI))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_OHGNICNDJAK_OFFSET))(this, a1, a2);
		}

		::System::Int32 IJAFKIOBLJO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_IJAFKIOBLJO_OFFSET))(this);
		}

		::System::Boolean BIKMKBAACIP(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_BIKMKBAACIP_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean HFBDPAHLANO(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_HFBDPAHLANO_OFFSET))(this, a1);
		}

		::ECJCDMMAKAK* IAJPAMDFOAL()
		{
			return ((::ECJCDMMAKAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_IAJPAMDFOAL_OFFSET))(this);
		}

		::DEAHBFLFLED JMNMHCMELDK()
		{
			return ((::DEAHBFLFLED(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_JMNMHCMELDK_OFFSET))(this);
		}

		::System::UInt32 NPJJLDMJHKA()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_NPJJLDMJHKA_OFFSET))(this);
		}

		::System::Void BAKIJBBMPDI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_BAKIJBBMPDI_OFFSET))(this);
		}

		static ::KPICGJFBGHG NNCKJNENLKI(::LLAJMFHDHNK* a1, ::AOPFJGOELGI* a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3, ::System::Boolean a4)
		{
			return ((::KPICGJFBGHG(*)(::LLAJMFHDHNK*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_NNCKJNENLKI_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Boolean KIHMAHDCHKA(::LLAJMFHDHNK* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Boolean(*)(::LLAJMFHDHNK*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_KIHMAHDCHKA_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Single GPBEPOBPNPH(::System::Single a1)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_GPBEPOBPNPH_OFFSET))(a1);
		}

		static ::System::UInt32 EPIOPLJHLLL(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::UInt32(*)(::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + IEIHLLHLGCK_EPIOPLJHLLL_OFFSET))(a1);
		}

	};
