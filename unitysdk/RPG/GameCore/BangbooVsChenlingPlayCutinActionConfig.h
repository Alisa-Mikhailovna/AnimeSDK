#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingCutinConfig; }
namespace RPG::GameCore { class BangbooVsChenlingPlayCutinActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYCUTINACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F500EC0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYCUTINACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F500ED0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYCUTINACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F500E00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPlayCutinActionConfig_TypeDefinitionIndex = 17338;

	class BangbooVsChenlingPlayCutinActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingCutinConfig* Cutin; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYCUTINACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayCutinActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayCutinActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYCUTINACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayCutinActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayCutinActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYCUTINACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
