#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBIKMJHGEDE.h"
#include "unitysdk/RPG/Client/LittleGame/FiveDim/PropMoveState.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DNELLGPEAED;
class HIOEAKHGILF;
class POHNBOACDHB;
namespace RPG { template <typename T> class PoolList_1; }
namespace RPG::GameCore { class FiveDimDragonDogMoveConfig; }
namespace UnityEngine { class Collider; }

#define EGFGCOMABKB_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0x16307870)
#define EGFGCOMABKB_BOFINCOPKDO_OFFSET UNITYSDK_OFFSET(0x1630ACC0)
#define EGFGCOMABKB_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x16307820)
#define EGFGCOMABKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1630EE00)
#define EGFGCOMABKB_DNHIINAAOAG_OFFSET UNITYSDK_OFFSET(0x1630AB40)
#define EGFGCOMABKB_EAJPMLHGKKC_OFFSET UNITYSDK_OFFSET(0x163079F0)
#define EGFGCOMABKB_FBBAKAEBHBB_OFFSET UNITYSDK_OFFSET(0x16307790)
#define EGFGCOMABKB_FNJCKCNKBKC_OFFSET UNITYSDK_OFFSET(0x16309920)
#define EGFGCOMABKB_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0x16309850)
#define EGFGCOMABKB_GCGEEMDCDEA_OFFSET UNITYSDK_OFFSET(0x163092B0)
#define EGFGCOMABKB_GGCCNDAIMDF_OFFSET UNITYSDK_OFFSET(0x1630CA50)
#define EGFGCOMABKB_GHOGJJMNFLN_OFFSET UNITYSDK_OFFSET(0x1630A800)
#define EGFGCOMABKB_GJJHPJENLHO_OFFSET UNITYSDK_OFFSET(0x1630E940)
#define EGFGCOMABKB_HIDGFPCJIOJ_OFFSET UNITYSDK_OFFSET(0x1630A6E0)
#define EGFGCOMABKB_HLGPIAMPANI_OFFSET UNITYSDK_OFFSET(0x16309360)
#define EGFGCOMABKB_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x163078C0)
#define EGFGCOMABKB_IEDBEOFCCAO_OFFSET UNITYSDK_OFFSET(0x1630AED0)
#define EGFGCOMABKB_IPNOHFJEHIO_OFFSET UNITYSDK_OFFSET(0x1630E820)
#define EGFGCOMABKB_JNJIAFNFCMN_OFFSET UNITYSDK_OFFSET(0x1630B1E0)
#define EGFGCOMABKB_KFJGOIOKLFN_OFFSET UNITYSDK_OFFSET(0x1630EB90)
#define EGFGCOMABKB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x163072E0)
#define EGFGCOMABKB_LDKENOAOLDO_OFFSET UNITYSDK_OFFSET(0x1630B550)
#define EGFGCOMABKB_LDPJOOLNKDI_OFFSET UNITYSDK_OFFSET(0x1630BFF0)
#define EGFGCOMABKB_LHEHHIEHCKM_OFFSET UNITYSDK_OFFSET(0x1630E9A0)
#define EGFGCOMABKB_LLECNNPHIAB_OFFSET UNITYSDK_OFFSET(0x1630B180)
#define EGFGCOMABKB_MNMPLEEMKKN_OFFSET UNITYSDK_OFFSET(0x16307990)
#define EGFGCOMABKB_NMNMHAKOCGG_OFFSET UNITYSDK_OFFSET(0x16307AC0)
#define EGFGCOMABKB_NNFAEMDBIHC_OFFSET UNITYSDK_OFFSET(0x163088A0)
#define EGFGCOMABKB_NOIDAHKFLEN_OFFSET UNITYSDK_OFFSET(0x1630DED0)
#define EGFGCOMABKB_OBAKJOLJJEP_OFFSET UNITYSDK_OFFSET(0x1630D4B0)
#define EGFGCOMABKB_OIDKJGIJHOB_OFFSET UNITYSDK_OFFSET(0x1630B390)

inline static constexpr unsigned int EGFGCOMABKB_TypeDefinitionIndex = 80609;

	class EGFGCOMABKB : public ::CBIKMJHGEDE
	{
	public:
		::System::Single MPFEKLNFEOC; // 0x18
		::System::Single CFOHJFIOCMO; // 0x1C
		::System::Single MLKDOFKEMHP; // 0x20
		::System::Single JLLAGLHOAOA; // 0x24
		::System::Single LDPNNKKBEHK; // 0x28
		::System::Single FLHOEGBFPJB; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::POHNBOACDHB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::POHNBOACDHB*))((::PBYTE)hIl2Cpp + EGFGCOMABKB_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::FiveDim::PropMoveState))((::PBYTE)hIl2Cpp + EGFGCOMABKB_CLJEBKODGHK_OFFSET))(this, a1);
		}

		::System::Void AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::FiveDim::PropMoveState))((::PBYTE)hIl2Cpp + EGFGCOMABKB_AHEEAFKFALM_OFFSET))(this, a1);
		}

		::System::Void ICNEKGBHIHP(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EGFGCOMABKB_ICNEKGBHIHP_OFFSET))(this, a1);
		}

		::System::Void NMNMHAKOCGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_NMNMHAKOCGG_OFFSET))(this);
		}

		::System::Void MNMPLEEMKKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_MNMPLEEMKKN_OFFSET))(this);
		}

		::System::Void NNFAEMDBIHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_NNFAEMDBIHC_OFFSET))(this);
		}

		::System::Boolean HLGPIAMPANI(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::RaycastHit a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + EGFGCOMABKB_HLGPIAMPANI_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void GBCHFFLMIIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_GBCHFFLMIIC_OFFSET))(this);
		}

		::System::Void FNJCKCNKBKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_FNJCKCNKBKC_OFFSET))(this);
		}

		::System::Boolean GHOGJJMNFLN(::HIOEAKHGILF* a1, ::DNELLGPEAED* a2, ::System::Single a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::HIOEAKHGILF*, ::DNELLGPEAED*, ::System::Single))((::PBYTE)hIl2Cpp + EGFGCOMABKB_GHOGJJMNFLN_OFFSET))(this, a1, a2, a3);
		}

		::HIOEAKHGILF* JNJIAFNFCMN(::HIOEAKHGILF* a1)
		{
			return ((::HIOEAKHGILF*(*)(::PVOID, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + EGFGCOMABKB_JNJIAFNFCMN_OFFSET))(this, a1);
		}

		::RPG::PoolList_1<::HIOEAKHGILF*>* OIDKJGIJHOB()
		{
			return ((::RPG::PoolList_1<::HIOEAKHGILF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_OIDKJGIJHOB_OFFSET))(this);
		}

		::System::Boolean LDKENOAOLDO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_LDKENOAOLDO_OFFSET))(this);
		}

		::System::Boolean LDPJOOLNKDI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_LDPJOOLNKDI_OFFSET))(this);
		}

		::System::Void IEDBEOFCCAO(::HIOEAKHGILF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + EGFGCOMABKB_IEDBEOFCCAO_OFFSET))(this, a1);
		}

		::System::Boolean DNHIINAAOAG(::HIOEAKHGILF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + EGFGCOMABKB_DNHIINAAOAG_OFFSET))(this, a1);
		}

		::System::Boolean BOFINCOPKDO(::HIOEAKHGILF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + EGFGCOMABKB_BOFINCOPKDO_OFFSET))(this, a1);
		}

		::System::Void GGCCNDAIMDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_GGCCNDAIMDF_OFFSET))(this);
		}

		::System::Boolean OBAKJOLJJEP(::UnityEngine::Vector3 a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + EGFGCOMABKB_OBAKJOLJJEP_OFFSET))(this, a1, a2);
		}

		::System::Boolean NOIDAHKFLEN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_NOIDAHKFLEN_OFFSET))(this);
		}

		::System::Boolean IPNOHFJEHIO(::UnityEngine::Collider* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + EGFGCOMABKB_IPNOHFJEHIO_OFFSET))(this, a1);
		}

		::System::Void GJJHPJENLHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_GJJHPJENLHO_OFFSET))(this);
		}

		::DNELLGPEAED* GCGEEMDCDEA()
		{
			return ((::DNELLGPEAED*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_GCGEEMDCDEA_OFFSET))(this);
		}

		::RPG::GameCore::FiveDimDragonDogMoveConfig* FBBAKAEBHBB()
		{
			return ((::RPG::GameCore::FiveDimDragonDogMoveConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_FBBAKAEBHBB_OFFSET))(this);
		}

		::System::Boolean EAJPMLHGKKC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_EAJPMLHGKKC_OFFSET))(this);
		}

		::System::Void LLECNNPHIAB(::RPG::Client::LittleGame::FiveDim::PropMoveState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::FiveDim::PropMoveState))((::PBYTE)hIl2Cpp + EGFGCOMABKB_LLECNNPHIAB_OFFSET))(this, a1);
		}

		::System::Single LHEHHIEHCKM(::HIOEAKHGILF* a1)
		{
			return ((::System::Single(*)(::PVOID, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + EGFGCOMABKB_LHEHHIEHCKM_OFFSET))(this, a1);
		}

		::System::Single HIDGFPCJIOJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFGCOMABKB_HIDGFPCJIOJ_OFFSET))(this);
		}

		::System::Void KFJGOIOKLFN(::DNELLGPEAED* a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::DNELLGPEAED*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EGFGCOMABKB_KFJGOIOKLFN_OFFSET))(this, a1, a2);
		}

	};
