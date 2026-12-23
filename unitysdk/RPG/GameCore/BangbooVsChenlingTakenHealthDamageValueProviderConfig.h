#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingValueProvierConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingTakenHealthDamageValueProviderConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGTAKENHEALTHDAMAGEVALUEPROVIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F506AF0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTAKENHEALTHDAMAGEVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F506B00)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTAKENHEALTHDAMAGEVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F506A30)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingTakenHealthDamageValueProviderConfig_TypeDefinitionIndex = 17229;

	class BangbooVsChenlingTakenHealthDamageValueProviderConfig : public ::RPG::GameCore::BangbooVsChenlingValueProvierConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Scale; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTAKENHEALTHDAMAGEVALUEPROVIDERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTakenHealthDamageValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTakenHealthDamageValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTAKENHEALTHDAMAGEVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTakenHealthDamageValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTakenHealthDamageValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTAKENHEALTHDAMAGEVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
