#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMPGEAFHHDC.h"
#include "unitysdk/RPG/GameCore/EventType.h"
#include "unitysdk/RPG/GameCore/SkillPropertyType.h"
namespace RPG::GameCore { class AbilitySkillPropertyChange; }
namespace RPG::GameCore { class GameEntity; }

#define RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF972010)
#define RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF971FA0)
#define RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF971F60)
#define RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF971FF0)
#define RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xF971EF0)
#define RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF972000)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AbilitySkillPropertyChange_TypeDefinitionIndex = 58948;

	class AbilitySkillPropertyChange : public ::CMPGEAFHHDC
	{
	public:
		::System::UInt32 _EntityRuntimeID; // 0x18
		::RPG::GameCore::SkillPropertyType _PropertyType_k__BackingField; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::AbilitySkillPropertyChange* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillPropertyType a2)
		{
			return ((::RPG::GameCore::AbilitySkillPropertyChange*(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillPropertyType))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_INIT_OFFSET))(this, a1, a2);
		}

		::System::UInt32 GetSourceRuntimeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_GETSOURCERUNTIMEID_OFFSET))(this);
		}

		::RPG::GameCore::EventType GetEventType()
		{
			return ((::RPG::GameCore::EventType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_GETEVENTTYPE_OFFSET))(this);
		}

		::RPG::GameCore::SkillPropertyType get_PropertyType()
		{
			return ((::RPG::GameCore::SkillPropertyType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_GET_PROPERTYTYPE_OFFSET))(this);
		}

		::System::Void set_PropertyType(::RPG::GameCore::SkillPropertyType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SkillPropertyType))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ABILITYSKILLPROPERTYCHANGE_SET_PROPERTYTYPE_OFFSET))(this, a1);
		}

	};
}
