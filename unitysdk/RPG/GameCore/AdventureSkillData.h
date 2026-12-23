#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class AdventureSkillButtonEffectData; }
namespace RPG::GameCore { class AdventureSkillConfig; }
namespace RPG::GameCore { class MazeSkillRow; }

#define RPG_GAMECORE_ADVENTURESKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF9FB8F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AdventureSkillData_TypeDefinitionIndex = 59216;

	class AdventureSkillData : public ::System::Object
	{
	public:
		::RPG::GameCore::MazeSkillRow* SkillRow; // 0x10
		::RPG::GameCore::AdventureSkillButtonEffectData* ButtonEffectData; // 0x18
		::RPG::GameCore::AdventureSkillConfig* SkillConfig; // 0x20
		::System::Single CDTimer; // 0x28
		::System::Int32 UseTime; // 0x2C
		::System::Int32 SkillIndex; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURESKILLDATA_CTOR_OFFSET))(this);
		}

	};
}
