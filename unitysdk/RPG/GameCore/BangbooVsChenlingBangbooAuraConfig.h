#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAuraConfig.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingBangbooAuraConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F8340)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F8130)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F7FA0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingBangbooAuraConfig_TypeDefinitionIndex = 17213;

	class BangbooVsChenlingBangbooAuraConfig : public ::RPG::GameCore::BangbooVsChenlingAuraConfig
	{
	public:
		::Il2CppArray<::System::UInt32>* IDs; // 0x18
		::System::UInt32 Star; // 0x20
		::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x24
		::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x26
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
