#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GridFightParameterConfigBase.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightParamGetIsRoleUnlockConfig; }

#define RPG_GAMECORE_GRIDFIGHTPARAMGETISROLEUNLOCKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D7870)
#define RPG_GAMECORE_GRIDFIGHTPARAMGETISROLEUNLOCKCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7D7880)
#define RPG_GAMECORE_GRIDFIGHTPARAMGETISROLEUNLOCKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7D7830)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightParamGetIsRoleUnlockConfig_TypeDefinitionIndex = 20514;

	class GridFightParamGetIsRoleUnlockConfig : public ::RPG::GameCore::GridFightParameterConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTPARAMGETISROLEUNLOCKCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightParamGetIsRoleUnlockConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightParamGetIsRoleUnlockConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTPARAMGETISROLEUNLOCKCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightParamGetIsRoleUnlockConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightParamGetIsRoleUnlockConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTPARAMGETISROLEUNLOCKCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
