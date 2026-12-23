#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingProjectileMotionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILEMOTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F502CB0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILEMOTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F502C50)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F502A80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingProjectileMotionConfig_TypeDefinitionIndex = 17259;

	class BangbooVsChenlingProjectileMotionConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILEMOTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingProjectileMotionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileMotionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingProjectileMotionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileMotionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILEMOTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
