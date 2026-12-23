#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingSpawnerConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingProjectileSpawnerConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F502E50)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F502E60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F502E00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingProjectileSpawnerConfig_TypeDefinitionIndex = 17254;

	class BangbooVsChenlingProjectileSpawnerConfig : public ::RPG::GameCore::BangbooVsChenlingSpawnerConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Source; // 0x10
		::System::String* ProjectilePath; // 0x18
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Target; // 0x20
		::System::Int32 LaneOffset; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
