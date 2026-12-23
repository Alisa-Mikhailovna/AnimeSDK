#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingCardActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F9040)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F8F90)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F8D40)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingCardActionConfig_TypeDefinitionIndex = 17332;

	class BangbooVsChenlingCardActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::Il2CppArray<::System::UInt32>* CardIDs; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCardActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCardActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCardActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCardActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
