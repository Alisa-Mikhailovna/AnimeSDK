#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingModifierConfig.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingHealthProtectionModifierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FE030)
#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FE040)
#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FDFE0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingHealthProtectionModifierConfig_TypeDefinitionIndex = 17340;

	class BangbooVsChenlingHealthProtectionModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig
	{
	public:
		::RPG::GameCore::FixPoint MinHealthRatio; // 0x18
		::RPG::GameCore::BangbooVsChenlingActionConfig* OnProtect; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
