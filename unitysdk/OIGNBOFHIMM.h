#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDAANFBJJCB.h"
#include "unitysdk/MFPBFJAMJGE.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonHitImpactKind.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OIGNBOFHIMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF7C170)
#define OIGNBOFHIMM_GET_BUFFENTRIES_OFFSET UNITYSDK_OFFSET(0xCF7C1D0)
#define OIGNBOFHIMM_GET_DAMAGEENTRIES_OFFSET UNITYSDK_OFFSET(0xCF7C1C0)
#define OIGNBOFHIMM_GET_IMPACTKIND_OFFSET UNITYSDK_OFFSET(0xCF7C1E0)
#define OIGNBOFHIMM_GET_SHIELDREMAININGSTACK_OFFSET UNITYSDK_OFFSET(0xCF7C1F0)

inline static constexpr unsigned int OIGNBOFHIMM_TypeDefinitionIndex = 86518;

	class OIGNBOFHIMM : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::MFPBFJAMJGE>* _BuffEntries_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::FDAANFBJJCB>* _DamageEntries_k__BackingField; // 0x18
		::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind _ImpactKind_k__BackingField; // 0x20
		::System::Nullable_1<::System::Int32> _ShieldRemainingStack_k__BackingField; // 0x24
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::FDAANFBJJCB>* a1, ::System::Collections::Generic::IReadOnlyList_1<::MFPBFJAMJGE>* a2, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind a3, ::System::Nullable_1<::System::Int32> a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::FDAANFBJJCB>*, ::System::Collections::Generic::IReadOnlyList_1<::MFPBFJAMJGE>*, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + OIGNBOFHIMM_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Collections::Generic::IReadOnlyList_1<::FDAANFBJJCB>* get_DamageEntries()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::FDAANFBJJCB>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIGNBOFHIMM_GET_DAMAGEENTRIES_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::MFPBFJAMJGE>* get_BuffEntries()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::MFPBFJAMJGE>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIGNBOFHIMM_GET_BUFFENTRIES_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind get_ImpactKind()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind(*)(::PVOID))((::PBYTE)hIl2Cpp + OIGNBOFHIMM_GET_IMPACTKIND_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> get_ShieldRemainingStack()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + OIGNBOFHIMM_GET_SHIELDREMAININGSTACK_OFFSET))(this);
		}

	};
