#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GridFightModifierConfigBase.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightModifierExecActionAfterChimeraChangeConfig; }

#define RPG_GAMECORE_GRIDFIGHTMODIFIEREXECACTIONAFTERCHIMERACHANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D14A0)
#define RPG_GAMECORE_GRIDFIGHTMODIFIEREXECACTIONAFTERCHIMERACHANGECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7D14B0)
#define RPG_GAMECORE_GRIDFIGHTMODIFIEREXECACTIONAFTERCHIMERACHANGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7D1460)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightModifierExecActionAfterChimeraChangeConfig_TypeDefinitionIndex = 20439;

	class GridFightModifierExecActionAfterChimeraChangeConfig : public ::RPG::GameCore::GridFightModifierConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTMODIFIEREXECACTIONAFTERCHIMERACHANGECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightModifierExecActionAfterChimeraChangeConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModifierExecActionAfterChimeraChangeConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTMODIFIEREXECACTIONAFTERCHIMERACHANGECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightModifierExecActionAfterChimeraChangeConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModifierExecActionAfterChimeraChangeConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTMODIFIEREXECACTIONAFTERCHIMERACHANGECONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
