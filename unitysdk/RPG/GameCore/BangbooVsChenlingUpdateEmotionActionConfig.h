#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingUpdateEmotionActionConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGUPDATEEMOTIONACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5072A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGUPDATEEMOTIONACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5072B0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGUPDATEEMOTIONACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F507250)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingUpdateEmotionActionConfig_TypeDefinitionIndex = 17313;

	class BangbooVsChenlingUpdateEmotionActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::String* RequestID; // 0x18
		::System::String* EmotionID; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGUPDATEEMOTIONACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingUpdateEmotionActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingUpdateEmotionActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGUPDATEEMOTIONACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingUpdateEmotionActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingUpdateEmotionActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGUPDATEEMOTIONACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
