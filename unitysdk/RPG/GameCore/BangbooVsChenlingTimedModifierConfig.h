#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingModifierConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTimedModifierConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F506EB0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F506EC0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F506E60)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingTimedModifierConfig_TypeDefinitionIndex = 17348;

	class BangbooVsChenlingTimedModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Duration; // 0x18
		::RPG::GameCore::BangbooVsChenlingActionConfig* OnAdd; // 0x20
		::RPG::GameCore::BangbooVsChenlingActionConfig* OnRemove; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
