#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONPKMMDCDAN.h"
#include "unitysdk/RPG/Client/MechCraft/MechCraftAttributeType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class BIKFPBGFCHP_BIIMCIMPDJH;
class BIKFPBGFCHP_DBFKJBHFILK;
class BIKFPBGFCHP_DJBNIKNHFOF;
class BIKFPBGFCHP_IEDNLFKCLPN;
class CCEIJBFAOAI;
class NKIJFPHFJCO;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Immutable { template <typename T> class IImmutableSet_1; }

#define BIKFPBGFCHP_ACHJMLDENOG_OFFSET UNITYSDK_OFFSET(0xC558D60)
#define BIKFPBGFCHP_ADD_HANDLEFORCEHINTBUFFED_OFFSET UNITYSDK_OFFSET(0xC55A650)
#define BIKFPBGFCHP_ADD_HANDLEHINTASYMMETRICCELLS_OFFSET UNITYSDK_OFFSET(0xC55A170)
#define BIKFPBGFCHP_ADD_HANDLEHINTPLACED_OFFSET UNITYSDK_OFFSET(0xC55A550)
#define BIKFPBGFCHP_ADD_ONBUFFAFFECTEDCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC559EA0)
#define BIKFPBGFCHP_ADD_ONBUFFAFFECTEDLINESCHANGED_OFFSET UNITYSDK_OFFSET(0xC559CB0)
#define BIKFPBGFCHP_ADD_ONBUFFAFFECTINGCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC5599C0)
#define BIKFPBGFCHP_ADD_ONBUFFPREVIEWCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC55A070)
#define BIKFPBGFCHP_ADD_ONCOVEREDBANNEDCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC5597C0)
#define BIKFPBGFCHP_ADD_ONERRONEOUSOVERLAPPEDCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC5595F0)
#define BIKFPBGFCHP_ADD_ONPREVIEWOVERLAPPEDCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC559410)
#define BIKFPBGFCHP_ADD_ONTUTORIALTARGETCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC55A450)
#define BIKFPBGFCHP_AHDIPIDANOF_OFFSET UNITYSDK_OFFSET(0xC559AC0)
#define BIKFPBGFCHP_AJGOGDOMEPK_OFFSET UNITYSDK_OFFSET(0xC55A270)
#define BIKFPBGFCHP_ANACKAOHLBL_OFFSET UNITYSDK_OFFSET(0xC559090)
#define BIKFPBGFCHP_CAPMECBHPFI_OFFSET UNITYSDK_OFFSET(0xC559DB0)
#define BIKFPBGFCHP_CCAFBBNIKJO_OFFSET UNITYSDK_OFFSET(0xC558F30)
#define BIKFPBGFCHP_COFEMKNFFJO_OFFSET UNITYSDK_OFFSET(0xC559260)
#define BIKFPBGFCHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC55A750)
#define BIKFPBGFCHP_DCMDIHKONNM_OFFSET UNITYSDK_OFFSET(0xC559FE0)
#define BIKFPBGFCHP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC55AA70)
#define BIKFPBGFCHP_EPMAKLNANBE_OFFSET UNITYSDK_OFFSET(0xC559050)
#define BIKFPBGFCHP_FFIBICMEPNC_OFFSET UNITYSDK_OFFSET(0xC559510)
#define BIKFPBGFCHP_GFNDEDMPJNA_OFFSET UNITYSDK_OFFSET(0xC559E00)
#define BIKFPBGFCHP_HCHKHMMDJEG_OFFSET UNITYSDK_OFFSET(0xC559220)
#define BIKFPBGFCHP_HKKHKBBONBC_OFFSET UNITYSDK_OFFSET(0xC55A990)
#define BIKFPBGFCHP_IGLEOANPPBH_OFFSET UNITYSDK_OFFSET(0xC559910)
#define BIKFPBGFCHP_IIJPOLMDAPJ_OFFSET UNITYSDK_OFFSET(0xC5596F0)
#define BIKFPBGFCHP_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0xC558C40)
#define BIKFPBGFCHP_IKPHCHFGAHO_OFFSET UNITYSDK_OFFSET(0xC55AD90)
#define BIKFPBGFCHP_IOFDMLEHGJP_OFFSET UNITYSDK_OFFSET(0xC559730)
#define BIKFPBGFCHP_JAKPFDEJCDF_OFFSET UNITYSDK_OFFSET(0xC55ABC0)
#define BIKFPBGFCHP_JGBCOCFKLIG_OFFSET UNITYSDK_OFFSET(0xC559FA0)
#define BIKFPBGFCHP_KCLGAIHOOOG_OFFSET UNITYSDK_OFFSET(0xC559550)
#define BIKFPBGFCHP_KJAPFLDHJLD_OFFSET UNITYSDK_OFFSET(0xC55A2B0)
#define BIKFPBGFCHP_LLEEKEOKKAI_OFFSET UNITYSDK_OFFSET(0xC55AC30)
#define BIKFPBGFCHP_NGILPCJFJHB_OFFSET UNITYSDK_OFFSET(0xC558CD0)
#define BIKFPBGFCHP_OKPFBCEJKBI_OFFSET UNITYSDK_OFFSET(0xC558DA0)
#define BIKFPBGFCHP_OLPMHFEGAEP_OFFSET UNITYSDK_OFFSET(0xC559B00)
#define BIKFPBGFCHP_ONPPBDCBDPL_OFFSET UNITYSDK_OFFSET(0xC5598C0)
#define BIKFPBGFCHP_PIEAALBPDLG_OFFSET UNITYSDK_OFFSET(0xC55AD00)
#define BIKFPBGFCHP_REMOVE_HANDLEFORCEHINTBUFFED_OFFSET UNITYSDK_OFFSET(0xC55A6D0)
#define BIKFPBGFCHP_REMOVE_HANDLEHINTASYMMETRICCELLS_OFFSET UNITYSDK_OFFSET(0xC55A1F0)
#define BIKFPBGFCHP_REMOVE_HANDLEHINTPLACED_OFFSET UNITYSDK_OFFSET(0xC55A5D0)
#define BIKFPBGFCHP_REMOVE_ONBUFFAFFECTEDCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC559F20)
#define BIKFPBGFCHP_REMOVE_ONBUFFAFFECTEDLINESCHANGED_OFFSET UNITYSDK_OFFSET(0xC559D30)
#define BIKFPBGFCHP_REMOVE_ONBUFFAFFECTINGCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC559A40)
#define BIKFPBGFCHP_REMOVE_ONBUFFPREVIEWCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC55A0F0)
#define BIKFPBGFCHP_REMOVE_ONCOVEREDBANNEDCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC559840)
#define BIKFPBGFCHP_REMOVE_ONERRONEOUSOVERLAPPEDCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC559670)
#define BIKFPBGFCHP_REMOVE_ONPREVIEWOVERLAPPEDCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC559490)
#define BIKFPBGFCHP_REMOVE_ONTUTORIALTARGETCELLSCHANGED_OFFSET UNITYSDK_OFFSET(0xC55A4D0)
#define BIKFPBGFCHP___REFRESHPREVIEWOVERLAPPEDCELLS_G__ISSTILLOVERLAPPEDEVENWHENCONSIDERINGDRAGGED_89_0_OFFSET UNITYSDK_OFFSET(0xC55AE00)

inline static constexpr unsigned int BIKFPBGFCHP_TypeDefinitionIndex = 84142;

	class BIKFPBGFCHP : public ::System::Object
	{
	public:
		::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* MMHBILCCJOG; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* NFKOGIKHLGJ; // 0x18
		::System::Action_2<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*, ::System::Nullable_1<::RPG::Client::MechCraft::MechCraftAttributeType>>* HandleHintPlaced; // 0x20
		::System::Collections::Immutable::IImmutableSet_1<::ONPKMMDCDAN>* MEAAPCKMMNJ; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* CENPHKJBLPK; // 0x30
		::BIKFPBGFCHP_DJBNIKNHFOF* OnTutorialTargetCellsChanged; // 0x38
		::BIKFPBGFCHP_DBFKJBHFILK* OnBuffPreviewCellsChanged; // 0x40
		::BIKFPBGFCHP_BIIMCIMPDJH* OnBuffAffectedCellsChanged; // 0x48
		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* KECBLJENOBE; // 0x50
		::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* CAEKHIPPCMB; // 0x58
		::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* IADIPFGACDL; // 0x60
		::BIKFPBGFCHP_DBFKJBHFILK* OnErroneousOverlappedCellsChanged; // 0x68
		::BIKFPBGFCHP_DJBNIKNHFOF* OnPreviewOverlappedCellsChanged; // 0x70
		::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* DKMENDFGGPD; // 0x78
		::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* BIIOHGHDAGF; // 0x80
		::BIKFPBGFCHP_BIIMCIMPDJH* OnBuffAffectingCellsChanged; // 0x88
		::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* MGLENJEDGCJ; // 0x90
		::BIKFPBGFCHP_IEDNLFKCLPN* OnBuffAffectedLinesChanged; // 0x98
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>* HandleHintAsymmetricCells; // 0xA0
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>* HandleForceHintBuffed; // 0xA8
		::BIKFPBGFCHP_DBFKJBHFILK* OnCoveredBannedCellsChanged; // 0xB0
		::CCEIJBFAOAI* JOKBAPFCJFM; // 0xB8
		::System::Void _ctor(::CCEIJBFAOAI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCEIJBFAOAI*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_CTOR_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2Int IKOCHGBIGPJ()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_IKOCHGBIGPJ_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* NGILPCJFJHB()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_NGILPCJFJHB_OFFSET))(this);
		}

		::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* ACHJMLDENOG()
		{
			return ((::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ACHJMLDENOG_OFFSET))(this);
		}

		::System::Void OKPFBCEJKBI(::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_OKPFBCEJKBI_OFFSET))(this, a1);
		}

		::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* EPMAKLNANBE()
		{
			return ((::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_EPMAKLNANBE_OFFSET))(this);
		}

		::System::Void ANACKAOHLBL(::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ANACKAOHLBL_OFFSET))(this, a1);
		}

		::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* HCHKHMMDJEG()
		{
			return ((::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_HCHKHMMDJEG_OFFSET))(this);
		}

		::System::Void COFEMKNFFJO(::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_COFEMKNFFJO_OFFSET))(this, a1);
		}

		::System::Void add_OnPreviewOverlappedCellsChanged(::BIKFPBGFCHP_DJBNIKNHFOF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_DJBNIKNHFOF*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_ONPREVIEWOVERLAPPEDCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnPreviewOverlappedCellsChanged(::BIKFPBGFCHP_DJBNIKNHFOF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_DJBNIKNHFOF*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_ONPREVIEWOVERLAPPEDCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* FFIBICMEPNC()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_FFIBICMEPNC_OFFSET))(this);
		}

		::System::Void KCLGAIHOOOG(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_KCLGAIHOOOG_OFFSET))(this, a1);
		}

		::System::Void add_OnErroneousOverlappedCellsChanged(::BIKFPBGFCHP_DBFKJBHFILK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_DBFKJBHFILK*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_ONERRONEOUSOVERLAPPEDCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnErroneousOverlappedCellsChanged(::BIKFPBGFCHP_DBFKJBHFILK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_DBFKJBHFILK*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_ONERRONEOUSOVERLAPPEDCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* IIJPOLMDAPJ()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_IIJPOLMDAPJ_OFFSET))(this);
		}

		::System::Void IOFDMLEHGJP(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_IOFDMLEHGJP_OFFSET))(this, a1);
		}

		::System::Void add_OnCoveredBannedCellsChanged(::BIKFPBGFCHP_DBFKJBHFILK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_DBFKJBHFILK*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_ONCOVEREDBANNEDCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnCoveredBannedCellsChanged(::BIKFPBGFCHP_DBFKJBHFILK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_DBFKJBHFILK*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_ONCOVEREDBANNEDCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* ONPPBDCBDPL()
		{
			return ((::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ONPPBDCBDPL_OFFSET))(this);
		}

		::System::Void IGLEOANPPBH(::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_IGLEOANPPBH_OFFSET))(this, a1);
		}

		::System::Void add_OnBuffAffectingCellsChanged(::BIKFPBGFCHP_BIIMCIMPDJH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_BIIMCIMPDJH*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_ONBUFFAFFECTINGCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnBuffAffectingCellsChanged(::BIKFPBGFCHP_BIIMCIMPDJH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_BIIMCIMPDJH*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_ONBUFFAFFECTINGCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Collections::Immutable::IImmutableSet_1<::ONPKMMDCDAN>* AHDIPIDANOF()
		{
			return ((::System::Collections::Immutable::IImmutableSet_1<::ONPKMMDCDAN>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_AHDIPIDANOF_OFFSET))(this);
		}

		::System::Void OLPMHFEGAEP(::System::Collections::Immutable::IImmutableSet_1<::ONPKMMDCDAN>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Immutable::IImmutableSet_1<::ONPKMMDCDAN>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_OLPMHFEGAEP_OFFSET))(this, a1);
		}

		::System::Void add_OnBuffAffectedLinesChanged(::BIKFPBGFCHP_IEDNLFKCLPN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_IEDNLFKCLPN*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_ONBUFFAFFECTEDLINESCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnBuffAffectedLinesChanged(::BIKFPBGFCHP_IEDNLFKCLPN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_IEDNLFKCLPN*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_ONBUFFAFFECTEDLINESCHANGED_OFFSET))(this, a1);
		}

		::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* CAPMECBHPFI()
		{
			return ((::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_CAPMECBHPFI_OFFSET))(this);
		}

		::System::Void GFNDEDMPJNA(::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_GFNDEDMPJNA_OFFSET))(this, a1);
		}

		::System::Void add_OnBuffAffectedCellsChanged(::BIKFPBGFCHP_BIIMCIMPDJH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_BIIMCIMPDJH*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_ONBUFFAFFECTEDCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnBuffAffectedCellsChanged(::BIKFPBGFCHP_BIIMCIMPDJH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_BIIMCIMPDJH*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_ONBUFFAFFECTEDCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* JGBCOCFKLIG()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_JGBCOCFKLIG_OFFSET))(this);
		}

		::System::Void DCMDIHKONNM(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_DCMDIHKONNM_OFFSET))(this, a1);
		}

		::System::Void add_OnBuffPreviewCellsChanged(::BIKFPBGFCHP_DBFKJBHFILK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_DBFKJBHFILK*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_ONBUFFPREVIEWCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnBuffPreviewCellsChanged(::BIKFPBGFCHP_DBFKJBHFILK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_DBFKJBHFILK*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_ONBUFFPREVIEWCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Void add_HandleHintAsymmetricCells(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_HANDLEHINTASYMMETRICCELLS_OFFSET))(this, a1);
		}

		::System::Void remove_HandleHintAsymmetricCells(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_HANDLEHINTASYMMETRICCELLS_OFFSET))(this, a1);
		}

		::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* AJGOGDOMEPK()
		{
			return ((::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_AJGOGDOMEPK_OFFSET))(this);
		}

		::System::Void KJAPFLDHJLD(::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Immutable::IImmutableSet_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_KJAPFLDHJLD_OFFSET))(this, a1);
		}

		::System::Void add_OnTutorialTargetCellsChanged(::BIKFPBGFCHP_DJBNIKNHFOF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_DJBNIKNHFOF*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_ONTUTORIALTARGETCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnTutorialTargetCellsChanged(::BIKFPBGFCHP_DJBNIKNHFOF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BIKFPBGFCHP_DJBNIKNHFOF*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_ONTUTORIALTARGETCELLSCHANGED_OFFSET))(this, a1);
		}

		::System::Void add_HandleHintPlaced(::System::Action_2<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*, ::System::Nullable_1<::RPG::Client::MechCraft::MechCraftAttributeType>>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*, ::System::Nullable_1<::RPG::Client::MechCraft::MechCraftAttributeType>>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_HANDLEHINTPLACED_OFFSET))(this, a1);
		}

		::System::Void remove_HandleHintPlaced(::System::Action_2<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*, ::System::Nullable_1<::RPG::Client::MechCraft::MechCraftAttributeType>>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*, ::System::Nullable_1<::RPG::Client::MechCraft::MechCraftAttributeType>>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_HANDLEHINTPLACED_OFFSET))(this, a1);
		}

		::System::Void add_HandleForceHintBuffed(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_ADD_HANDLEFORCEHINTBUFFED_OFFSET))(this, a1);
		}

		::System::Void remove_HandleForceHintBuffed(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_REMOVE_HANDLEFORCEHINTBUFFED_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_DISPOSE_OFFSET))(this);
		}

		::System::Void JAKPFDEJCDF(::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_JAKPFDEJCDF_OFFSET))(this, a1);
		}

		::System::Void LLEEKEOKKAI(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_LLEEKEOKKAI_OFFSET))(this, a1);
		}

		::System::Void PIEAALBPDLG(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_PIEAALBPDLG_OFFSET))(this, a1);
		}

		::System::Void IKPHCHFGAHO(::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_IKPHCHFGAHO_OFFSET))(this, a1);
		}

		::System::Void HKKHKBBONBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_HKKHKBBONBC_OFFSET))(this);
		}

		::System::Void CCAFBBNIKJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKFPBGFCHP_CCAFBBNIKJO_OFFSET))(this);
		}

		::System::Boolean __RefreshPreviewOverlappedCells_g__IsStillOverlappedEvenWhenConsideringDragged_89_0(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + BIKFPBGFCHP___REFRESHPREVIEWOVERLAPPEDCELLS_G__ISSTILLOVERLAPPEDEVENWHENCONSIDERINGDRAGGED_89_0_OFFSET))(this, a1);
		}

	};
