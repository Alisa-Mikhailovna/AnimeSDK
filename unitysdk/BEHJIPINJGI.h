#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonChallengeLoadoutEditResult.h"
#include "unitysdk/System/Object.h"
class BEHJIPINJGI;
class JDJIDCGFMNA;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BEHJIPINJGI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEF79B0)
#define BEHJIPINJGI_CDIEMMHOEOM_OFFSET UNITYSDK_OFFSET(0xBEF88D0)
#define BEHJIPINJGI_CNOMODDBDCG_OFFSET UNITYSDK_OFFSET(0xBEF8A70)
#define BEHJIPINJGI_CTOR_OFFSET UNITYSDK_OFFSET(0xBEF7ED0)
#define BEHJIPINJGI_EEKPOIHJNMB_OFFSET UNITYSDK_OFFSET(0xBEF8FF0)
#define BEHJIPINJGI_EMKFLFGCBEF_OFFSET UNITYSDK_OFFSET(0xBEF8220)
#define BEHJIPINJGI_FKMKBKOBHDN_OFFSET UNITYSDK_OFFSET(0xBEF9070)
#define BEHJIPINJGI_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xBEF78B0)
#define BEHJIPINJGI_GET_CANDIDATEMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xBEF7980)
#define BEHJIPINJGI_GET_CANDIDATESKILLIDS_OFFSET UNITYSDK_OFFSET(0xBEF7970)
#define BEHJIPINJGI_GET_INITIALSKILLIDS_OFFSET UNITYSDK_OFFSET(0xBEF7960)
#define BEHJIPINJGI_GET_MIRACLESLOTIDS_OFFSET UNITYSDK_OFFSET(0xBEF79A0)
#define BEHJIPINJGI_GET_SKILLSLOTIDS_OFFSET UNITYSDK_OFFSET(0xBEF7990)
#define BEHJIPINJGI_HBAABLMACAJ_OFFSET UNITYSDK_OFFSET(0xBEF8D50)
#define BEHJIPINJGI_HGIIOGEDKMJ_OFFSET UNITYSDK_OFFSET(0xBEF8F00)
#define BEHJIPINJGI_KHDEHIABKFK_OFFSET UNITYSDK_OFFSET(0xBEF8C10)
#define BEHJIPINJGI_KOOCKLEBAAB_OFFSET UNITYSDK_OFFSET(0xBEF8E00)
#define BEHJIPINJGI_LNJCEDFAEJL_OFFSET UNITYSDK_OFFSET(0xBEF7910)
#define BEHJIPINJGI_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xBEF7F10)
#define BEHJIPINJGI_NCOHBDPBFEP_OFFSET UNITYSDK_OFFSET(0xBEF7770)
#define BEHJIPINJGI_NMBHGMBEDEF_OFFSET UNITYSDK_OFFSET(0xBEF8360)
#define BEHJIPINJGI_OPFAMKDJFGO_OFFSET UNITYSDK_OFFSET(0xBEF78C0)
#define BEHJIPINJGI_PJDLJELJDPN_OFFSET UNITYSDK_OFFSET(0xBEF8F80)

inline static constexpr unsigned int BEHJIPINJGI_TypeDefinitionIndex = 85962;

	class BEHJIPINJGI : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _CandidateSkillIDs_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _InitialSkillIDs_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _MiracleSlotIDs_k__BackingField; // 0x20
		::Il2CppArray<::System::UInt32>* ENAFDGHFEHO; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _SkillSlotIDs_k__BackingField; // 0x30
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _CandidateMiracleIDs_k__BackingField; // 0x38
		::Il2CppArray<::System::UInt32>* GMFHDEOGOHC; // 0x40
		::System::UInt32 _AvatarID_k__BackingField; // 0x48
		// static const ::System::Object ALJIEIPGGON; // 0x0
		::System::Void _ctor(::System::UInt32 a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a3, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a4, ::Il2CppArray<::System::UInt32>* a5, ::Il2CppArray<::System::UInt32>* a6, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a7, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BEHJIPINJGI_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Int32 NCOHBDPBFEP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_NCOHBDPBFEP_OFFSET))(this);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_GET_AVATARID_OFFSET))(this);
		}

		::System::Int32 OPFAMKDJFGO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_OPFAMKDJFGO_OFFSET))(this);
		}

		::System::Int32 LNJCEDFAEJL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_LNJCEDFAEJL_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_InitialSkillIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_GET_INITIALSKILLIDS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_CandidateSkillIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_GET_CANDIDATESKILLIDS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_CandidateMiracleIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_GET_CANDIDATEMIRACLEIDS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_SkillSlotIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_GET_SKILLSLOTIDS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_MiracleSlotIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_GET_MIRACLESLOTIDS_OFFSET))(this);
		}

		static ::BEHJIPINJGI* BPLPBPMEODA(::JDJIDCGFMNA* a1)
		{
			return ((::BEHJIPINJGI*(*)(::JDJIDCGFMNA*))((::PBYTE)hIl2Cpp + BEHJIPINJGI_BPLPBPMEODA_OFFSET))(a1);
		}

		::BEHJIPINJGI* NBHCPBBGAKA()
		{
			return ((::BEHJIPINJGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_NBHCPBBGAKA_OFFSET))(this);
		}

		::System::Void EMKFLFGCBEF(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BEHJIPINJGI_EMKFLFGCBEF_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* CDIEMMHOEOM()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_CDIEMMHOEOM_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* CNOMODDBDCG()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI_CNOMODDBDCG_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult KHDEHIABKFK(::System::UInt32 a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BEHJIPINJGI_KHDEHIABKFK_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult KOOCKLEBAAB(::System::UInt32 a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BEHJIPINJGI_KOOCKLEBAAB_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult HGIIOGEDKMJ(::System::Int32 a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEHJIPINJGI_HGIIOGEDKMJ_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult PJDLJELJDPN(::System::Int32 a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEHJIPINJGI_PJDLJELJDPN_OFFSET))(this, a1);
		}

		static ::System::Boolean HBAABLMACAJ(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, ::System::UInt32 a3)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + BEHJIPINJGI_HBAABLMACAJ_OFFSET))(a1, a2, a3);
		}

		static ::System::Void NMBHGMBEDEF(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a3, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a4, ::System::Func_2<::System::UInt32, ::System::Boolean>* a5)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Func_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + BEHJIPINJGI_NMBHGMBEDEF_OFFSET))(a1, a2, a3, a4, a5);
		}

		::System::Boolean EEKPOIHJNMB(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BEHJIPINJGI_EEKPOIHJNMB_OFFSET))(this, a1);
		}

		::System::Boolean FKMKBKOBHDN(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BEHJIPINJGI_FKMKBKOBHDN_OFFSET))(this, a1);
		}

	};
