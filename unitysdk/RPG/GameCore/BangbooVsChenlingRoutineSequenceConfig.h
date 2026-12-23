#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingRoutineConfig; }
namespace RPG::GameCore { class BangbooVsChenlingRoutineSequenceConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGROUTINESEQUENCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F504590)
#define RPG_GAMECORE_BANGBOOVSCHENLINGROUTINESEQUENCECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5045A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGROUTINESEQUENCECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F504540)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingRoutineSequenceConfig_TypeDefinitionIndex = 17280;

	class BangbooVsChenlingRoutineSequenceConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRoutineConfig*>* Routines; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGROUTINESEQUENCECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRoutineSequenceConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRoutineSequenceConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGROUTINESEQUENCECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRoutineSequenceConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRoutineSequenceConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGROUTINESEQUENCECONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
