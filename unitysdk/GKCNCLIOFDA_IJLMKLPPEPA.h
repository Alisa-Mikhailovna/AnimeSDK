#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG { template <typename T> class PoolList_1; }
namespace RPG::GameCore { class PetPartyInteractionCategoryConfig; }
namespace RPG::GameCore { class PetPartyInteractionDefinition; }
namespace System { class Object; }

#define GKCNCLIOFDA_IJLMKLPPEPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1752AB70)
#define GKCNCLIOFDA_IJLMKLPPEPA_GET_BINDINGS_OFFSET UNITYSDK_OFFSET(0x1752ABA0)
#define GKCNCLIOFDA_IJLMKLPPEPA_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x1752AB80)
#define GKCNCLIOFDA_IJLMKLPPEPA_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x1752AB90)

inline static constexpr unsigned int GKCNCLIOFDA_IJLMKLPPEPA_TypeDefinitionIndex = 55815;

	class GKCNCLIOFDA_IJLMKLPPEPA : public ::System::Object
	{
	public:
		::RPG::GameCore::PetPartyInteractionDefinition* _Definition_k__BackingField; // 0x10
		::RPG::GameCore::PetPartyInteractionCategoryConfig* _Category_k__BackingField; // 0x18
		::RPG::PoolList_1<::Il2CppArray<::System::Object*>*>* _Bindings_k__BackingField; // 0x20
		::System::Void _ctor(::RPG::GameCore::PetPartyInteractionCategoryConfig* a1, ::RPG::GameCore::PetPartyInteractionDefinition* a2, ::RPG::PoolList_1<::Il2CppArray<::System::Object*>*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::PetPartyInteractionCategoryConfig*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::RPG::PoolList_1<::Il2CppArray<::System::Object*>*>*))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_IJLMKLPPEPA_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::RPG::GameCore::PetPartyInteractionCategoryConfig* get_Category()
		{
			return ((::RPG::GameCore::PetPartyInteractionCategoryConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_IJLMKLPPEPA_GET_CATEGORY_OFFSET))(this);
		}

		::RPG::GameCore::PetPartyInteractionDefinition* get_Definition()
		{
			return ((::RPG::GameCore::PetPartyInteractionDefinition*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_IJLMKLPPEPA_GET_DEFINITION_OFFSET))(this);
		}

		::RPG::PoolList_1<::Il2CppArray<::System::Object*>*>* get_Bindings()
		{
			return ((::RPG::PoolList_1<::Il2CppArray<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_IJLMKLPPEPA_GET_BINDINGS_OFFSET))(this);
		}

	};
