#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAPPLLICPIN.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class OEPHCPEPJNO;
class PGOKFAEOAKF;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }

#define DJPCHCFANDN_CTOR_OFFSET UNITYSDK_OFFSET(0x11044770)
#define DJPCHCFANDN_GET_ABILITYCONTAINER_OFFSET UNITYSDK_OFFSET(0x11044750)
#define DJPCHCFANDN_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x11044720)
#define DJPCHCFANDN_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x11044730)
#define DJPCHCFANDN_GET_PREPAREDVIEW_OFFSET UNITYSDK_OFFSET(0x11044760)
#define DJPCHCFANDN_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x11044710)

inline static constexpr unsigned int DJPCHCFANDN_TypeDefinitionIndex = 82760;

	class DJPCHCFANDN : public ::System::Object
	{
	public:
		::OEPHCPEPJNO* _PreparedView_k__BackingField; // 0x10
		::RPG::GameCore::BangbooVsChenlingEntityConfig* _Config_k__BackingField; // 0x18
		::DAPPLLICPIN _Identity_k__BackingField; // 0x20
		::AOPFJGOELGI* _Target_k__BackingField; // 0x38
		::PGOKFAEOAKF* _AbilityContainer_k__BackingField; // 0x40
		::System::Void _ctor(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::DAPPLLICPIN a3, ::PGOKFAEOAKF* a4, ::OEPHCPEPJNO* a5)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::DAPPLLICPIN, ::PGOKFAEOAKF*, ::OEPHCPEPJNO*))((::PBYTE)hIl2Cpp + DJPCHCFANDN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::AOPFJGOELGI* get_Target()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPCHCFANDN_GET_TARGET_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config()
		{
			return ((::RPG::GameCore::BangbooVsChenlingEntityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPCHCFANDN_GET_CONFIG_OFFSET))(this);
		}

		::DAPPLLICPIN get_Identity()
		{
			return ((::DAPPLLICPIN(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPCHCFANDN_GET_IDENTITY_OFFSET))(this);
		}

		::PGOKFAEOAKF* get_AbilityContainer()
		{
			return ((::PGOKFAEOAKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPCHCFANDN_GET_ABILITYCONTAINER_OFFSET))(this);
		}

		::OEPHCPEPJNO* get_PreparedView()
		{
			return ((::OEPHCPEPJNO*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPCHCFANDN_GET_PREPAREDVIEW_OFFSET))(this);
		}

	};
