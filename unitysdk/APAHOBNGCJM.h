#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNALBIEDNLH.h"
class CIIKBJFOKHL;
namespace RPG::GameCore { class BaseChenLingBattleAbilityNodeConfig; }
namespace RPG::GameCore { class ChenLingBattleAbility_WaitTime; }

#define APAHOBNGCJM_CTOR_OFFSET UNITYSDK_OFFSET(0x173B1460)
#define APAHOBNGCJM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x173B1670)
#define APAHOBNGCJM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x173B14F0)
#define APAHOBNGCJM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x173B1540)
#define APAHOBNGCJM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x173B16B0)
#define APAHOBNGCJM_NBBBMBCHLGH_OFFSET UNITYSDK_OFFSET(0x173B1610)

inline static constexpr unsigned int APAHOBNGCJM_TypeDefinitionIndex = 82234;

	class APAHOBNGCJM : public ::JNALBIEDNLH
	{
	public:
		::RPG::GameCore::ChenLingBattleAbility_WaitTime* FLCJGKLKHME; // 0x28
		::System::Single COCJDAKNIAP; // 0x30
		::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*))((::PBYTE)hIl2Cpp + APAHOBNGCJM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void HKKFFCBJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAHOBNGCJM_HKKFFCBJOKM_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APAHOBNGCJM_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Single NBBBMBCHLGH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APAHOBNGCJM_NBBBMBCHLGH_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAHOBNGCJM_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAHOBNGCJM_KHGIKBFDLFB_OFFSET))(this);
		}

	};
