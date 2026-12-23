#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class AdvEnableTrigger; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TaskContext; }

#define JKHINHOHADB_CMMJFAELBKE_OFFSET UNITYSDK_OFFSET(0xC131CE0)
#define JKHINHOHADB_CTOR_OFFSET UNITYSDK_OFFSET(0xC131CB0)
#define JKHINHOHADB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC131E80)

inline static constexpr unsigned int JKHINHOHADB_TypeDefinitionIndex = 54575;

	class JKHINHOHADB
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvEnableTrigger* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvEnableTrigger*))((::PBYTE)hIl2Cpp + JKHINHOHADB_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::GameEntity* CMMJFAELBKE()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHINHOHADB_CMMJFAELBKE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHINHOHADB_ONTASKBEGIN_OFFSET))(this);
		}

	};
