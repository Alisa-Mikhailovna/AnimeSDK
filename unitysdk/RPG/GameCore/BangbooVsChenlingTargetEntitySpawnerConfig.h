#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingSpawnerConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingStringValueProviderConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetEntitySpawnerConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGTARGETENTITYSPAWNERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5058A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTARGETENTITYSPAWNERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5058B0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTARGETENTITYSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F506B80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingTargetEntitySpawnerConfig_TypeDefinitionIndex = 17257;

	class BangbooVsChenlingTargetEntitySpawnerConfig : public ::RPG::GameCore::BangbooVsChenlingSpawnerConfig
	{
	public:
		::System::String* EntityConfigPath; // 0x10
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Target; // 0x18
		::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig* EntityConfigPathValue; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTARGETENTITYSPAWNERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTargetEntitySpawnerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTargetEntitySpawnerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTARGETENTITYSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTargetEntitySpawnerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTargetEntitySpawnerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTARGETENTITYSPAWNERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
