#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLLJMEIOCEA.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillCategory.h"
class OKIBCDEFAAM;

#define JPGJBBHHFDE_CTOR_OFFSET UNITYSDK_OFFSET(0x19170)
#define JPGJBBHHFDE_GET_PARENTENTITY_OFFSET UNITYSDK_OFFSET(0x1D30)
#define JPGJBBHHFDE_GET_REMAININGUSECOUNT_OFFSET UNITYSDK_OFFSET(0x191D0)
#define JPGJBBHHFDE_GET_SKILLCATEGORY_OFFSET UNITYSDK_OFFSET(0x15E20)
#define JPGJBBHHFDE_GET_SKILLENTITY_OFFSET UNITYSDK_OFFSET(0x1D40)
#define JPGJBBHHFDE_GET_SKILLLEVEL_OFFSET UNITYSDK_OFFSET(0x3260)
#define JPGJBBHHFDE_GET_SLOTRULEVALUE_OFFSET UNITYSDK_OFFSET(0x15E40)
#define JPGJBBHHFDE_GET_SLOTRULE_OFFSET UNITYSDK_OFFSET(0x15E30)
#define JPGJBBHHFDE_GET_UNLIMITEDUSE_OFFSET UNITYSDK_OFFSET(0x191E0)
#define JPGJBBHHFDE_GET_USELIMIT_OFFSET UNITYSDK_OFFSET(0x191C0)

inline static constexpr unsigned int JPGJBBHHFDE_TypeDefinitionIndex = 81050;

	struct alignas(8) JPGJBBHHFDE
	{
		::OKIBCDEFAAM* _ParentEntity_k__BackingField; // 0x10
		::OKIBCDEFAAM* _SkillEntity_k__BackingField; // 0x18
		::System::UInt32 _SkillLevel_k__BackingField; // 0x20
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory _SkillCategory_k__BackingField; // 0x24
		::KLLJMEIOCEA _SlotRule_k__BackingField; // 0x28
		::System::UInt32 _SlotRuleValue_k__BackingField; // 0x2C
		::System::UInt32 _UseLimit_k__BackingField; // 0x30
		::System::UInt32 _RemainingUseCount_k__BackingField; // 0x34
		::System::Boolean _UnlimitedUse_k__BackingField; // 0x38
		::System::Void _ctor(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory a4, ::KLLJMEIOCEA a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::Boolean a9)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory, ::KLLJMEIOCEA, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + JPGJBBHHFDE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::OKIBCDEFAAM* get_ParentEntity()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGJBBHHFDE_GET_PARENTENTITY_OFFSET))(this);
		}

		::OKIBCDEFAAM* get_SkillEntity()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGJBBHHFDE_GET_SKILLENTITY_OFFSET))(this);
		}

		::System::UInt32 get_SkillLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGJBBHHFDE_GET_SKILLLEVEL_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory get_SkillCategory()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGJBBHHFDE_GET_SKILLCATEGORY_OFFSET))(this);
		}

		::KLLJMEIOCEA get_SlotRule()
		{
			return ((::KLLJMEIOCEA(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGJBBHHFDE_GET_SLOTRULE_OFFSET))(this);
		}

		::System::UInt32 get_SlotRuleValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGJBBHHFDE_GET_SLOTRULEVALUE_OFFSET))(this);
		}

		::System::UInt32 get_UseLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGJBBHHFDE_GET_USELIMIT_OFFSET))(this);
		}

		::System::UInt32 get_RemainingUseCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGJBBHHFDE_GET_REMAININGUSECOUNT_OFFSET))(this);
		}

		::System::Boolean get_UnlimitedUse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGJBBHHFDE_GET_UNLIMITEDUSE_OFFSET))(this);
		}

	};
