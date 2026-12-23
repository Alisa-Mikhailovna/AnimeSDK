#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingGraphicsQuality.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingPlatform.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingPrefabVariantConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPREFABVARIANTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F502490)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPREFABVARIANTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F502300)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPrefabVariantConfig_TypeDefinitionIndex = 17370;

	class BangbooVsChenlingPrefabVariantConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingPlatform Platform; // 0x10
		::RPG::GameCore::BangbooVsChenlingGraphicsQuality MinQuality; // 0x14
		::System::String* PrefabPath; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPREFABVARIANTCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPREFABVARIANTCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
