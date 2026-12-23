#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionBlackboardEntryConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingStringActionBlackboardEntryConfig; }
namespace RPG::GameCore { class BangbooVsChenlingStringValueProviderConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F506080)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F506090)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F506030)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingStringActionBlackboardEntryConfig_TypeDefinitionIndex = 17284;

	class BangbooVsChenlingStringActionBlackboardEntryConfig : public ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig* Value; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingStringActionBlackboardEntryConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStringActionBlackboardEntryConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingStringActionBlackboardEntryConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStringActionBlackboardEntryConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
