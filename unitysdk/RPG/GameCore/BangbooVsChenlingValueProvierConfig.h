#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGVALUEPROVIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5022F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGVALUEPROVIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5073D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGVALUEPROVIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F501DC0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingValueProvierConfig_TypeDefinitionIndex = 17224;

	class BangbooVsChenlingValueProvierConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGVALUEPROVIERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGVALUEPROVIERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGVALUEPROVIERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
