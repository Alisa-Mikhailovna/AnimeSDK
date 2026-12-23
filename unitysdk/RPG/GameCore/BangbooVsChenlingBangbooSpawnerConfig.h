#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingSpawnerConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAbilityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingBangbooSpawnerConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F83A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F83B0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F8350)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingBangbooSpawnerConfig_TypeDefinitionIndex = 17256;

	class BangbooVsChenlingBangbooSpawnerConfig : public ::RPG::GameCore::BangbooVsChenlingSpawnerConfig
	{
	public:
		::System::UInt32 BangbooID; // 0x10
		::System::UInt32 Star; // 0x14
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Row; // 0x18
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Column; // 0x20
		::RPG::GameCore::BangbooVsChenlingAbilityConfig* Ability; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
