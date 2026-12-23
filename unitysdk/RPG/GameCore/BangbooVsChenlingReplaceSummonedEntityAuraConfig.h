#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingCardAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingReplaceSummonedEntityAuraConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGREPLACESUMMONEDENTITYAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F503CD0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREPLACESUMMONEDENTITYAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F503CE0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREPLACESUMMONEDENTITYAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503C80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingReplaceSummonedEntityAuraConfig_TypeDefinitionIndex = 17219;

	class BangbooVsChenlingReplaceSummonedEntityAuraConfig : public ::RPG::GameCore::BangbooVsChenlingCardAuraConfig
	{
	public:
		::System::String* EntityConfigPath; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREPLACESUMMONEDENTITYAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingReplaceSummonedEntityAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingReplaceSummonedEntityAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREPLACESUMMONEDENTITYAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingReplaceSummonedEntityAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingReplaceSummonedEntityAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREPLACESUMMONEDENTITYAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
