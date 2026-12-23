#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG { template <typename T> class PoolList_1; }
namespace RPG::GameCore { class PetPartyInteractionDefinition; }
namespace System { class Object; }

#define GKCNCLIOFDA_GBHLKFIOHEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1752AAB0)
#define GKCNCLIOFDA_GBHLKFIOHEI_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x1752AAC0)
#define GKCNCLIOFDA_GBHLKFIOHEI_GET_MEMBERGROUPS_OFFSET UNITYSDK_OFFSET(0x1752AAD0)

inline static constexpr unsigned int GKCNCLIOFDA_GBHLKFIOHEI_TypeDefinitionIndex = 55821;

	class GKCNCLIOFDA_GBHLKFIOHEI : public ::System::Object
	{
	public:
		::RPG::GameCore::PetPartyInteractionDefinition* _Definition_k__BackingField; // 0x10
		::RPG::PoolList_1<::System::Object*>* _MemberGroups_k__BackingField; // 0x18
		::System::Void _ctor(::RPG::GameCore::PetPartyInteractionDefinition* a1, ::RPG::PoolList_1<::System::Object*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::PetPartyInteractionDefinition*, ::RPG::PoolList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_GBHLKFIOHEI_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::PetPartyInteractionDefinition* get_Definition()
		{
			return ((::RPG::GameCore::PetPartyInteractionDefinition*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_GBHLKFIOHEI_GET_DEFINITION_OFFSET))(this);
		}

		::RPG::PoolList_1<::System::Object*>* get_MemberGroups()
		{
			return ((::RPG::PoolList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_GBHLKFIOHEI_GET_MEMBERGROUPS_OFFSET))(this);
		}

	};
