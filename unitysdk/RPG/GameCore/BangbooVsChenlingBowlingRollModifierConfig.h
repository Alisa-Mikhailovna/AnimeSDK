#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingModifierConfig.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingBowlingRollModifierConfig; }
namespace RPG::GameCore { class BangbooVsChenlingDamageConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F8960)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F8970)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F8910)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingBowlingRollModifierConfig_TypeDefinitionIndex = 17353;

	class BangbooVsChenlingBowlingRollModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig
	{
	public:
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* Damages; // 0x18
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* BounceAngle; // 0x20
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* VerticalBoundMargin; // 0x28
		::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x30
		::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x32
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBowlingRollModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBowlingRollModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBowlingRollModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBowlingRollModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
