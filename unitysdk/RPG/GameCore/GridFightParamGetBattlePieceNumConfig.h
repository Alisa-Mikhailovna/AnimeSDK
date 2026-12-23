#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GridFightParameterConfigBase.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightParamGetBattlePieceNumConfig; }

#define RPG_GAMECORE_GRIDFIGHTPARAMGETBATTLEPIECENUMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D7090)
#define RPG_GAMECORE_GRIDFIGHTPARAMGETBATTLEPIECENUMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7D70A0)
#define RPG_GAMECORE_GRIDFIGHTPARAMGETBATTLEPIECENUMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7D7050)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightParamGetBattlePieceNumConfig_TypeDefinitionIndex = 20504;

	class GridFightParamGetBattlePieceNumConfig : public ::RPG::GameCore::GridFightParameterConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTPARAMGETBATTLEPIECENUMCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightParamGetBattlePieceNumConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightParamGetBattlePieceNumConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTPARAMGETBATTLEPIECENUMCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightParamGetBattlePieceNumConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightParamGetBattlePieceNumConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTPARAMGETBATTLEPIECENUMCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
