#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MechCraft/MechCraftAttributeType.h"
#include "unitysdk/System/Object.h"
class HEKHCLACHJE;
namespace System::Collections::Immutable { template <typename T> class IImmutableSet_1; }

#define DCAJGFPPCDM_BDJMIOGOPNA_CTOR_OFFSET UNITYSDK_OFFSET(0xF852A70)
#define DCAJGFPPCDM_BDJMIOGOPNA_GET_REACHEDTARGETS_OFFSET UNITYSDK_OFFSET(0xF852A50)
#define DCAJGFPPCDM_BDJMIOGOPNA_GET_VALUES_OFFSET UNITYSDK_OFFSET(0xF852A30)
#define DCAJGFPPCDM_BDJMIOGOPNA_SET_REACHEDTARGETS_OFFSET UNITYSDK_OFFSET(0xF852A60)
#define DCAJGFPPCDM_BDJMIOGOPNA_SET_VALUES_OFFSET UNITYSDK_OFFSET(0xF852A40)

inline static constexpr unsigned int DCAJGFPPCDM_BDJMIOGOPNA_TypeDefinitionIndex = 84487;

	class DCAJGFPPCDM_BDJMIOGOPNA : public ::System::Object
	{
	public:
		::HEKHCLACHJE* _Values_k__BackingField; // 0x10
		::System::Collections::Immutable::IImmutableSet_1<::RPG::Client::MechCraft::MechCraftAttributeType>* _ReachedTargets_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAJGFPPCDM_BDJMIOGOPNA_CTOR_OFFSET))(this);
		}

		::HEKHCLACHJE* get_Values()
		{
			return ((::HEKHCLACHJE*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAJGFPPCDM_BDJMIOGOPNA_GET_VALUES_OFFSET))(this);
		}

		::System::Void set_Values(::HEKHCLACHJE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HEKHCLACHJE*))((::PBYTE)hIl2Cpp + DCAJGFPPCDM_BDJMIOGOPNA_SET_VALUES_OFFSET))(this, a1);
		}

		::System::Collections::Immutable::IImmutableSet_1<::RPG::Client::MechCraft::MechCraftAttributeType>* get_ReachedTargets()
		{
			return ((::System::Collections::Immutable::IImmutableSet_1<::RPG::Client::MechCraft::MechCraftAttributeType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAJGFPPCDM_BDJMIOGOPNA_GET_REACHEDTARGETS_OFFSET))(this);
		}

		::System::Void set_ReachedTargets(::System::Collections::Immutable::IImmutableSet_1<::RPG::Client::MechCraft::MechCraftAttributeType>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Immutable::IImmutableSet_1<::RPG::Client::MechCraft::MechCraftAttributeType>*))((::PBYTE)hIl2Cpp + DCAJGFPPCDM_BDJMIOGOPNA_SET_REACHEDTARGETS_OFFSET))(this, a1);
		}

	};
