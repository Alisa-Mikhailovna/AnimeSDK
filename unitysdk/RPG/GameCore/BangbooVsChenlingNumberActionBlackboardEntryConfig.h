#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionBlackboardEntryConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingNumberActionBlackboardEntryConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGNUMBERACTIONBLACKBOARDENTRYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F4C90)
#define RPG_GAMECORE_BANGBOOVSCHENLINGNUMBERACTIONBLACKBOARDENTRYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F4CA0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGNUMBERACTIONBLACKBOARDENTRYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F500970)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingNumberActionBlackboardEntryConfig_TypeDefinitionIndex = 17283;

	class BangbooVsChenlingNumberActionBlackboardEntryConfig : public ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Value; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGNUMBERACTIONBLACKBOARDENTRYCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingNumberActionBlackboardEntryConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingNumberActionBlackboardEntryConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGNUMBERACTIONBLACKBOARDENTRYCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingNumberActionBlackboardEntryConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingNumberActionBlackboardEntryConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGNUMBERACTIONBLACKBOARDENTRYCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
