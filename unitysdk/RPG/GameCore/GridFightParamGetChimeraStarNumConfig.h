#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GridFightParameterConfigBase.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightParamGetChimeraStarNumConfig; }

#define RPG_GAMECORE_GRIDFIGHTPARAMGETCHIMERASTARNUMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D7150)
#define RPG_GAMECORE_GRIDFIGHTPARAMGETCHIMERASTARNUMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7D7160)
#define RPG_GAMECORE_GRIDFIGHTPARAMGETCHIMERASTARNUMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7D7110)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightParamGetChimeraStarNumConfig_TypeDefinitionIndex = 20506;

	class GridFightParamGetChimeraStarNumConfig : public ::RPG::GameCore::GridFightParameterConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTPARAMGETCHIMERASTARNUMCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightParamGetChimeraStarNumConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightParamGetChimeraStarNumConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTPARAMGETCHIMERASTARNUMCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightParamGetChimeraStarNumConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightParamGetChimeraStarNumConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTPARAMGETCHIMERASTARNUMCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
