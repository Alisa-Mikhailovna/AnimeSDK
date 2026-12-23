#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingRoutineConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }
namespace RPG::GameCore { class BangbooVsChenlingWaitRoutineConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGWAITROUTINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5074F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGWAITROUTINECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F507500)
#define RPG_GAMECORE_BANGBOOVSCHENLINGWAITROUTINECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F507430)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingWaitRoutineConfig_TypeDefinitionIndex = 17279;

	class BangbooVsChenlingWaitRoutineConfig : public ::RPG::GameCore::BangbooVsChenlingRoutineConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Duration; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGWAITROUTINECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingWaitRoutineConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingWaitRoutineConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGWAITROUTINECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingWaitRoutineConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingWaitRoutineConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGWAITROUTINECONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
