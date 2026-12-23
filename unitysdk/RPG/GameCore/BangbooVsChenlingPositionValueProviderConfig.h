#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingPositionAxis.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingValueProvierConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingPositionValueProviderConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPOSITIONVALUEPROVIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F502200)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPOSITIONVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F502210)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPOSITIONVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5021B0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPositionValueProviderConfig_TypeDefinitionIndex = 17231;

	class BangbooVsChenlingPositionValueProviderConfig : public ::RPG::GameCore::BangbooVsChenlingValueProvierConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingPositionAxis Axis; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPOSITIONVALUEPROVIDERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPositionValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPositionValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPOSITIONVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPositionValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPositionValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPOSITIONVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
