#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingStringValueProviderConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingConstantStringValueProviderConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCONSTANTSTRINGVALUEPROVIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FA4C0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCONSTANTSTRINGVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FA4D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCONSTANTSTRINGVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FA3F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingConstantStringValueProviderConfig_TypeDefinitionIndex = 17233;

	class BangbooVsChenlingConstantStringValueProviderConfig : public ::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig
	{
	public:
		::System::String* Value; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCONSTANTSTRINGVALUEPROVIDERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingConstantStringValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingConstantStringValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCONSTANTSTRINGVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingConstantStringValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingConstantStringValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCONSTANTSTRINGVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
