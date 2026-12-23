#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class LoopWaitServerPoseSwitcherAutoRemove; }

#define RPG_GAMECORE_LOOPWAITSERVERPOSESWITCHERAUTOREMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E3B60)
#define RPG_GAMECORE_LOOPWAITSERVERPOSESWITCHERAUTOREMOVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8E3B70)
#define RPG_GAMECORE_LOOPWAITSERVERPOSESWITCHERAUTOREMOVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E3B20)

namespace RPG::GameCore
{
	inline static constexpr unsigned int LoopWaitServerPoseSwitcherAutoRemove_TypeDefinitionIndex = 22255;

	class LoopWaitServerPoseSwitcherAutoRemove : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LOOPWAITSERVERPOSESWITCHERAUTOREMOVE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoopWaitServerPoseSwitcherAutoRemove* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoopWaitServerPoseSwitcherAutoRemove*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LOOPWAITSERVERPOSESWITCHERAUTOREMOVE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoopWaitServerPoseSwitcherAutoRemove* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoopWaitServerPoseSwitcherAutoRemove*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LOOPWAITSERVERPOSESWITCHERAUTOREMOVE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
