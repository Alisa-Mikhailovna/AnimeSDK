#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingValueProvierConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingParameterValueProviderConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPARAMETERVALUEPROVIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F500A80)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPARAMETERVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F500A90)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPARAMETERVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5009C0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingParameterValueProviderConfig_TypeDefinitionIndex = 17228;

	class BangbooVsChenlingParameterValueProviderConfig : public ::RPG::GameCore::BangbooVsChenlingValueProvierConfig
	{
	public:
		::System::UInt32 Index; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPARAMETERVALUEPROVIDERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingParameterValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingParameterValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPARAMETERVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingParameterValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingParameterValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPARAMETERVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
