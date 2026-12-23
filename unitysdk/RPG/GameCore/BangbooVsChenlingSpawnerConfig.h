#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingSpawnerConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSPAWNERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F502FB0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSPAWNERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5059B0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F505650)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingSpawnerConfig_TypeDefinitionIndex = 17253;

	class BangbooVsChenlingSpawnerConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSPAWNERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSPAWNERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
