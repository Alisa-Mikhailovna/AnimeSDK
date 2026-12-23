#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingStringValueProviderConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionBlackboardStringValueProviderConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDSTRINGVALUEPROVIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F4EF0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDSTRINGVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F4F00)
#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDSTRINGVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F4E20)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingActionBlackboardStringValueProviderConfig_TypeDefinitionIndex = 17234;

	class BangbooVsChenlingActionBlackboardStringValueProviderConfig : public ::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig
	{
	public:
		::System::String* Name; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDSTRINGVALUEPROVIDERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingActionBlackboardStringValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardStringValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDSTRINGVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingActionBlackboardStringValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardStringValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDSTRINGVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
