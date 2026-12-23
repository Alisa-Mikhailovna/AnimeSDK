#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ShowFightActivityLose; }

#define RPG_GAMECORE_SHOWFIGHTACTIVITYLOSE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC35D90)
#define RPG_GAMECORE_SHOWFIGHTACTIVITYLOSE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC35DA0)
#define RPG_GAMECORE_SHOWFIGHTACTIVITYLOSE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC35CD0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ShowFightActivityLose_TypeDefinitionIndex = 24558;

	class ShowFightActivityLose : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SHOWFIGHTACTIVITYLOSE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowFightActivityLose* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFightActivityLose*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SHOWFIGHTACTIVITYLOSE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowFightActivityLose* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFightActivityLose*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SHOWFIGHTACTIVITYLOSE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
