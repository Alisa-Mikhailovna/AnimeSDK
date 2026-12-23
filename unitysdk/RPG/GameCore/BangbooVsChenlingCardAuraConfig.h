#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingCardAuraConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F93A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F92A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9050)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingCardAuraConfig_TypeDefinitionIndex = 17212;

	class BangbooVsChenlingCardAuraConfig : public ::RPG::GameCore::BangbooVsChenlingAuraConfig
	{
	public:
		::Il2CppArray<::System::UInt32>* CardIDs; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCardAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCardAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCardAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCardAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
