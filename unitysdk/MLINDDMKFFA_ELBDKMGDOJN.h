#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MechCraft/MechCraftAttributeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Nullable_1.h"
class AMFNPJFKAOH;
class CELAKJDDDOH;
class DBHGOLFACFL;
class DBHGOLFACFL_DCDDABCGKJG;
class JOOHEPGEHNK;
class KCJNGDLDKFG;
class MLINDDMKFFA;
class MPEOLIBNMGE;
class NDCLBAKBEIP;
class NDFBOPJIKAG;
class OJCGAGMLEGN;
class PJPPGJEDCOG;
namespace RPG::Client::MechCraft::ViewModel { class MechCraftTalentTreeEntranceViewModel_Factory; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLINDDMKFFA_ELBDKMGDOJN_BLAFOEHBHFI_OFFSET UNITYSDK_OFFSET(0xC9FD5B0)
#define MLINDDMKFFA_ELBDKMGDOJN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9FC9A0)
#define MLINDDMKFFA_ELBDKMGDOJN_CTOR_OFFSET UNITYSDK_OFFSET(0xC9FC960)
#define MLINDDMKFFA_ELBDKMGDOJN_EBPJNFPNBMJ_OFFSET UNITYSDK_OFFSET(0xC9FCB50)
#define MLINDDMKFFA_ELBDKMGDOJN_MPDJHBPCMDM_OFFSET UNITYSDK_OFFSET(0xC9FD2D0)
#define MLINDDMKFFA_ELBDKMGDOJN___CREATEREQUIREMENTINFOS_B__11_0_OFFSET UNITYSDK_OFFSET(0xC9FD8A0)

inline static constexpr unsigned int MLINDDMKFFA_ELBDKMGDOJN_TypeDefinitionIndex = 84326;

	class MLINDDMKFFA_ELBDKMGDOJN : public ::System::Object
	{
	public:
		::OJCGAGMLEGN* EACKIMBKBJF; // 0x10
		::KCJNGDLDKFG* JGJPOOFDENC; // 0x18
		::JOOHEPGEHNK* PONKAEHCHGF; // 0x20
		::DBHGOLFACFL_DCDDABCGKJG* DBGBKJCANHM; // 0x28
		::NDCLBAKBEIP* AFKPGPDBMKH; // 0x30
		::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel_Factory* ADFPAJCDEPN; // 0x38
		::AMFNPJFKAOH* BDLGFMBOOGC; // 0x40
		::MPEOLIBNMGE* MOOEPGBJJAF; // 0x48
		::System::Void _ctor(::MPEOLIBNMGE* a1, ::AMFNPJFKAOH* a2, ::OJCGAGMLEGN* a3, ::NDCLBAKBEIP* a4, ::JOOHEPGEHNK* a5, ::DBHGOLFACFL_DCDDABCGKJG* a6, ::KCJNGDLDKFG* a7, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel_Factory* a8)
		{
			return ((::System::Void(*)(::PVOID, ::MPEOLIBNMGE*, ::AMFNPJFKAOH*, ::OJCGAGMLEGN*, ::NDCLBAKBEIP*, ::JOOHEPGEHNK*, ::DBHGOLFACFL_DCDDABCGKJG*, ::KCJNGDLDKFG*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel_Factory*))((::PBYTE)hIl2Cpp + MLINDDMKFFA_ELBDKMGDOJN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::MLINDDMKFFA* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::MLINDDMKFFA*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MLINDDMKFFA_ELBDKMGDOJN_BPLPBPMEODA_OFFSET))(this, a1);
		}

		::System::Void BLAFOEHBHFI(::MLINDDMKFFA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MLINDDMKFFA*))((::PBYTE)hIl2Cpp + MLINDDMKFFA_ELBDKMGDOJN_BLAFOEHBHFI_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::CELAKJDDDOH*>* EBPJNFPNBMJ(::PJPPGJEDCOG* a1)
		{
			return ((::System::Collections::Generic::List_1<::CELAKJDDDOH*>*(*)(::PVOID, ::PJPPGJEDCOG*))((::PBYTE)hIl2Cpp + MLINDDMKFFA_ELBDKMGDOJN_EBPJNFPNBMJ_OFFSET))(this, a1);
		}

		::DBHGOLFACFL* MPDJHBPCMDM(::System::Nullable_1<::System::UInt32> a1)
		{
			return ((::DBHGOLFACFL*(*)(::PVOID, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MLINDDMKFFA_ELBDKMGDOJN_MPDJHBPCMDM_OFFSET))(this, a1);
		}

		::NDFBOPJIKAG* __CreateRequirementInfos_b__11_0(::System::Collections::Generic::KeyValuePair_2<::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32> a1)
		{
			return ((::NDFBOPJIKAG*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32>))((::PBYTE)hIl2Cpp + MLINDDMKFFA_ELBDKMGDOJN___CREATEREQUIREMENTINFOS_B__11_0_OFFSET))(this, a1);
		}

	};
