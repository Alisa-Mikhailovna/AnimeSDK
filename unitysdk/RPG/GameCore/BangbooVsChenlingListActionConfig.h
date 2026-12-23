#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingListActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLISTACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F500140)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLISTACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F500150)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLISTACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5000F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingListActionConfig_TypeDefinitionIndex = 17281;

	class BangbooVsChenlingListActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionConfig*>* Actions; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLISTACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingListActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingListActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLISTACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingListActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingListActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLISTACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
