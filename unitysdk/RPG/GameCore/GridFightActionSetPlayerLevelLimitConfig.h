#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GridFightActionConfigBase.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightActionSetPlayerLevelLimitConfig; }

#define RPG_GAMECORE_GRIDFIGHTACTIONSETPLAYERLEVELLIMITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BE820)
#define RPG_GAMECORE_GRIDFIGHTACTIONSETPLAYERLEVELLIMITCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7BE830)
#define RPG_GAMECORE_GRIDFIGHTACTIONSETPLAYERLEVELLIMITCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7BE7E0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightActionSetPlayerLevelLimitConfig_TypeDefinitionIndex = 20151;

	class GridFightActionSetPlayerLevelLimitConfig : public ::RPG::GameCore::GridFightActionConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTACTIONSETPLAYERLEVELLIMITCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightActionSetPlayerLevelLimitConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightActionSetPlayerLevelLimitConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTACTIONSETPLAYERLEVELLIMITCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightActionSetPlayerLevelLimitConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightActionSetPlayerLevelLimitConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTACTIONSETPLAYERLEVELLIMITCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
