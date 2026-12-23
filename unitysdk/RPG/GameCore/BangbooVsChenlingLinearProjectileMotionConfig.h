#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingProjectileMotionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingLinearProjectileMotionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLINEARPROJECTILEMOTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F500080)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLINEARPROJECTILEMOTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F500090)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLINEARPROJECTILEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FFFF0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLinearProjectileMotionConfig_TypeDefinitionIndex = 17260;

	class BangbooVsChenlingLinearProjectileMotionConfig : public ::RPG::GameCore::BangbooVsChenlingProjectileMotionConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLINEARPROJECTILEMOTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLinearProjectileMotionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLinearProjectileMotionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLINEARPROJECTILEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLinearProjectileMotionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLinearProjectileMotionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLINEARPROJECTILEMOTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
