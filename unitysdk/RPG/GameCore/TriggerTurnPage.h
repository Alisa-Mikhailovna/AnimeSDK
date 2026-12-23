#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class TriggerTurnPage; }

#define RPG_GAMECORE_TRIGGERTURNPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1BA00)
#define RPG_GAMECORE_TRIGGERTURNPAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD1BA10)
#define RPG_GAMECORE_TRIGGERTURNPAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1B940)

namespace RPG::GameCore
{
	inline static constexpr unsigned int TriggerTurnPage_TypeDefinitionIndex = 23764;

	class TriggerTurnPage : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TRIGGERTURNPAGE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerTurnPage* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerTurnPage*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TRIGGERTURNPAGE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerTurnPage* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerTurnPage*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TRIGGERTURNPAGE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
