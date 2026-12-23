#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActionItemType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class DEKDEPEBHNC;
class EBBJGCKIBAA;
class GEDMHFPPBHN;
class LODCPPPMJJG;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TurnBasedGameMode; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }

#define LODCPPPMJJG_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC7C2810)
#define LODCPPPMJJG_AGJAHIKDIPA_OFFSET UNITYSDK_OFFSET(0xC7C2EE0)
#define LODCPPPMJJG_APKIODKJKHL_OFFSET UNITYSDK_OFFSET(0xC7C2E00)
#define LODCPPPMJJG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC7C1F70)
#define LODCPPPMJJG_CENFKHIIPCN_OFFSET UNITYSDK_OFFSET(0xC7C2F60)
#define LODCPPPMJJG_CMCPDEDILPC_OFFSET UNITYSDK_OFFSET(0xC7C3780)
#define LODCPPPMJJG_CPJGKLEFAHC_OFFSET UNITYSDK_OFFSET(0xC7C2980)
#define LODCPPPMJJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7C2230)
#define LODCPPPMJJG_DMFFGDIHMAB_OFFSET UNITYSDK_OFFSET(0xC7C3CF0)
#define LODCPPPMJJG_EADOPLNBMML_OFFSET UNITYSDK_OFFSET(0xC7C31A0)
#define LODCPPPMJJG_EDEIFPCNGIK_OFFSET UNITYSDK_OFFSET(0xC7C3B50)
#define LODCPPPMJJG_EDIOKNIHPOB_OFFSET UNITYSDK_OFFSET(0xC7C3860)
#define LODCPPPMJJG_EFBMFNOACFA_OFFSET UNITYSDK_OFFSET(0xC7C3150)
#define LODCPPPMJJG_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xC7C2500)
#define LODCPPPMJJG_FGNDGLAEFBO_OFFSET UNITYSDK_OFFSET(0xC7C3D90)
#define LODCPPPMJJG_FMDKMOMLCGH_OFFSET UNITYSDK_OFFSET(0xC7C33A0)
#define LODCPPPMJJG_GDPHLPICABI_OFFSET UNITYSDK_OFFSET(0xC7C2C30)
#define LODCPPPMJJG_GET_CURRENTTURNLIST_OFFSET UNITYSDK_OFFSET(0xC7C3F00)
#define LODCPPPMJJG_HPBNJPHKKGO_OFFSET UNITYSDK_OFFSET(0xC7C2D90)
#define LODCPPPMJJG_IKCEPANFDMH_OFFSET UNITYSDK_OFFSET(0xC7C2770)
#define LODCPPPMJJG_IKEADJKBMNG_OFFSET UNITYSDK_OFFSET(0xC7C30C0)
#define LODCPPPMJJG_IKKNIEAEPLP_OFFSET UNITYSDK_OFFSET(0xC7C3C40)
#define LODCPPPMJJG_JHMNNFBAJFM_OFFSET UNITYSDK_OFFSET(0xC7C3610)
#define LODCPPPMJJG_KBIFBENFFIP_OFFSET UNITYSDK_OFFSET(0xC7C3960)
#define LODCPPPMJJG_KMAJLAMIIGC_OFFSET UNITYSDK_OFFSET(0xC7C3420)
#define LODCPPPMJJG_LBDAGKKHEPF_OFFSET UNITYSDK_OFFSET(0xC7C3C90)
#define LODCPPPMJJG_LOLEOPDAKBL_OFFSET UNITYSDK_OFFSET(0xC7C3010)
#define LODCPPPMJJG_MCNAPBIKMJK_OFFSET UNITYSDK_OFFSET(0xC7C3350)
#define LODCPPPMJJG_OCBGMPIANFB_OFFSET UNITYSDK_OFFSET(0xC7C2B80)
#define LODCPPPMJJG_OEGPFELJIFD_OFFSET UNITYSDK_OFFSET(0xC7C3270)
#define LODCPPPMJJG_OGJCOGCLLGB_OFFSET UNITYSDK_OFFSET(0xC7C3580)
#define LODCPPPMJJG_OMPGOFDOMKF_OFFSET UNITYSDK_OFFSET(0xC7C2A30)
#define LODCPPPMJJG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC7C28C0)
#define LODCPPPMJJG_PAHKLMMPFLD_OFFSET UNITYSDK_OFFSET(0xC7C36D0)
#define LODCPPPMJJG_PPDAGPPKEJD_OFFSET UNITYSDK_OFFSET(0xC7C25C0)
#define LODCPPPMJJG_SET_CURRENTTURNLIST_OFFSET UNITYSDK_OFFSET(0xC7C3F10)

inline static constexpr unsigned int LODCPPPMJJG_TypeDefinitionIndex = 74497;

	class LODCPPPMJJG : public ::System::Object
	{
	public:
		::EBBJGCKIBAA* AEBBPNCLBDD; // 0x10
		::System::Collections::Generic::Dictionary_2<::RPG::Client::ActionItemType, ::System::Int32>* JOOLFOKHODK; // 0x18
		::System::Collections::Generic::Dictionary_2<::DEKDEPEBHNC*, ::System::Int32>* INIHIOCLIJB; // 0x20
		::GEDMHFPPBHN* CBAPAEPPPNA; // 0x28
		::Il2CppArray<::System::Func_3<::GEDMHFPPBHN*, ::GEDMHFPPBHN*, ::System::Int32>*>* MJKHBCNKCBI; // 0x30
		::System::Collections::ObjectModel::ReadOnlyCollection_1<::DEKDEPEBHNC*>* IIPLKNINIFN; // 0x38
		::System::Collections::Generic::List_1<::GEDMHFPPBHN*>* _CurrentTurnList_k__BackingField; // 0x40
		::RPG::GameCore::TurnBasedGameMode* BHJDJDPLCLP; // 0x48
		::System::Boolean DCEPPGFKEIN; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 NHCNGMOCABD; // 0x54
		::System::Nullable_1<::System::Int32> GOJLBBNPHKM; // 0x58
		// static const ::System::Object AACIHBHMFCE; // 0x0
		// static const ::System::String* FJAPAADCDHC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCPPPMJJG_CTOR_OFFSET))(this);
		}

		static ::LODCPPPMJJG* BPLPBPMEODA(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2)
		{
			return ((::LODCPPPMJJG*(*)(::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Void EGFCFCBHJJP(::GEDMHFPPBHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_EGFCFCBHJJP_OFFSET))(this, a1);
		}

		::System::Boolean IKCEPANFDMH(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LODCPPPMJJG_IKCEPANFDMH_OFFSET))(this, a1);
		}

		::System::Boolean AALCFBOGFKP(::GEDMHFPPBHN* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_AALCFBOGFKP_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::System::Collections::Generic::List_1<::GEDMHFPPBHN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GEDMHFPPBHN*>*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::System::Void PPDAGPPKEJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCPPPMJJG_PPDAGPPKEJD_OFFSET))(this);
		}

		::System::Void GDPHLPICABI(::GEDMHFPPBHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_GDPHLPICABI_OFFSET))(this, a1);
		}

		::GEDMHFPPBHN* APKIODKJKHL(::RPG::GameCore::GameEntity* a1, ::RPG::Client::ActionItemType a2)
		{
			return ((::GEDMHFPPBHN*(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::Client::ActionItemType))((::PBYTE)hIl2Cpp + LODCPPPMJJG_APKIODKJKHL_OFFSET))(this, a1, a2);
		}

		::System::Boolean AGJAHIKDIPA(::RPG::GameCore::GameEntity* a1, ::RPG::Client::ActionItemType a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::Client::ActionItemType))((::PBYTE)hIl2Cpp + LODCPPPMJJG_AGJAHIKDIPA_OFFSET))(this, a1, a2);
		}

		::System::Boolean CENFKHIIPCN(::DEKDEPEBHNC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DEKDEPEBHNC*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_CENFKHIIPCN_OFFSET))(this, a1);
		}

		::System::Boolean LOLEOPDAKBL(::RPG::GameCore::GameEntity* a1, ::RPG::Client::ActionItemType a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::Client::ActionItemType))((::PBYTE)hIl2Cpp + LODCPPPMJJG_LOLEOPDAKBL_OFFSET))(this, a1, a2);
		}

		::System::Void IKEADJKBMNG(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_IKEADJKBMNG_OFFSET))(this, a1);
		}

		::System::Void EFBMFNOACFA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCPPPMJJG_EFBMFNOACFA_OFFSET))(this);
		}

		::System::Boolean HPBNJPHKKGO(::GEDMHFPPBHN* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_HPBNJPHKKGO_OFFSET))(this, a1);
		}

		::System::Int32 EADOPLNBMML(::GEDMHFPPBHN* a1, ::GEDMHFPPBHN* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::GEDMHFPPBHN*, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_EADOPLNBMML_OFFSET))(this, a1, a2);
		}

		::System::Int32 OEGPFELJIFD(::GEDMHFPPBHN* a1, ::GEDMHFPPBHN* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::GEDMHFPPBHN*, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_OEGPFELJIFD_OFFSET))(this, a1, a2);
		}

		::System::Boolean MCNAPBIKMJK(::GEDMHFPPBHN* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_MCNAPBIKMJK_OFFSET))(this, a1);
		}

		::System::Int32 FMDKMOMLCGH(::GEDMHFPPBHN* a1, ::GEDMHFPPBHN* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::GEDMHFPPBHN*, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_FMDKMOMLCGH_OFFSET))(this, a1, a2);
		}

		::System::Int32 OGJCOGCLLGB(::GEDMHFPPBHN* a1, ::GEDMHFPPBHN* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::GEDMHFPPBHN*, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_OGJCOGCLLGB_OFFSET))(this, a1, a2);
		}

		::System::Int32 JHMNNFBAJFM(::RPG::Client::ActionItemType a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::ActionItemType))((::PBYTE)hIl2Cpp + LODCPPPMJJG_JHMNNFBAJFM_OFFSET))(this, a1);
		}

		::System::Int32 PAHKLMMPFLD(::GEDMHFPPBHN* a1, ::GEDMHFPPBHN* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::GEDMHFPPBHN*, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_PAHKLMMPFLD_OFFSET))(this, a1, a2);
		}

		::System::Boolean CMCPDEDILPC(::GEDMHFPPBHN* a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::GEDMHFPPBHN*, ::System::Int32))((::PBYTE)hIl2Cpp + LODCPPPMJJG_CMCPDEDILPC_OFFSET))(this, a1, a2);
		}

		::System::Void CPJGKLEFAHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCPPPMJJG_CPJGKLEFAHC_OFFSET))(this);
		}

		::System::Void OMPGOFDOMKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCPPPMJJG_OMPGOFDOMKF_OFFSET))(this);
		}

		::System::Void OCBGMPIANFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCPPPMJJG_OCBGMPIANFB_OFFSET))(this);
		}

		::GEDMHFPPBHN* KBIFBENFFIP()
		{
			return ((::GEDMHFPPBHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCPPPMJJG_KBIFBENFFIP_OFFSET))(this);
		}

		::GEDMHFPPBHN* EDEIFPCNGIK()
		{
			return ((::GEDMHFPPBHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCPPPMJJG_EDEIFPCNGIK_OFFSET))(this);
		}

		::System::Int32 EDIOKNIHPOB(::DEKDEPEBHNC* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::DEKDEPEBHNC*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_EDIOKNIHPOB_OFFSET))(this, a1);
		}

		::System::Boolean IKKNIEAEPLP(::DEKDEPEBHNC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DEKDEPEBHNC*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_IKKNIEAEPLP_OFFSET))(this, a1);
		}

		::System::Boolean DMFFGDIHMAB(::DEKDEPEBHNC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DEKDEPEBHNC*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_DMFFGDIHMAB_OFFSET))(this, a1);
		}

		static ::System::Int32 LBDAGKKHEPF(::System::String* a1)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_LBDAGKKHEPF_OFFSET))(a1);
		}

		::System::Int32 KMAJLAMIIGC(::GEDMHFPPBHN* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_KMAJLAMIIGC_OFFSET))(this, a1);
		}

		::GEDMHFPPBHN* FGNDGLAEFBO()
		{
			return ((::GEDMHFPPBHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCPPPMJJG_FGNDGLAEFBO_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GEDMHFPPBHN*>* get_CurrentTurnList()
		{
			return ((::System::Collections::Generic::List_1<::GEDMHFPPBHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCPPPMJJG_GET_CURRENTTURNLIST_OFFSET))(this);
		}

		::System::Void set_CurrentTurnList(::System::Collections::Generic::List_1<::GEDMHFPPBHN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GEDMHFPPBHN*>*))((::PBYTE)hIl2Cpp + LODCPPPMJJG_SET_CURRENTTURNLIST_OFFSET))(this, a1);
		}

	};
