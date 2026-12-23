#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingSpawnerConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAbilityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEntitySpawnerConfig; }
namespace RPG::GameCore { class BangbooVsChenlingStringValueProviderConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FC830)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FC840)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FC7E0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEntitySpawnerConfig_TypeDefinitionIndex = 17255;

	class BangbooVsChenlingEntitySpawnerConfig : public ::RPG::GameCore::BangbooVsChenlingSpawnerConfig
	{
	public:
		::System::String* EntityConfigPath; // 0x10
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Row; // 0x18
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Column; // 0x20
		::RPG::GameCore::BangbooVsChenlingAbilityConfig* Ability; // 0x28
		::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig* EntityConfigPathValue; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
