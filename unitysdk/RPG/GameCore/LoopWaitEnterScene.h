#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class LoopWaitEnterScene; }

#define RPG_GAMECORE_LOOPWAITENTERSCENE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E36D0)
#define RPG_GAMECORE_LOOPWAITENTERSCENE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8E36E0)
#define RPG_GAMECORE_LOOPWAITENTERSCENE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E3690)

namespace RPG::GameCore
{
	inline static constexpr unsigned int LoopWaitEnterScene_TypeDefinitionIndex = 22175;

	class LoopWaitEnterScene : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LOOPWAITENTERSCENE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoopWaitEnterScene* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoopWaitEnterScene*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LOOPWAITENTERSCENE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoopWaitEnterScene* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoopWaitEnterScene*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LOOPWAITENTERSCENE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
