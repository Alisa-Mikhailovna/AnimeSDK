#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class FinishPerformance; }

#define RPG_GAMECORE_FINISHPERFORMANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74AD30)
#define RPG_GAMECORE_FINISHPERFORMANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F74AD40)
#define RPG_GAMECORE_FINISHPERFORMANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74AD00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int FinishPerformance_TypeDefinitionIndex = 22085;

	class FinishPerformance : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::UInt32 PerformanceID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FINISHPERFORMANCE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FinishPerformance* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishPerformance*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FINISHPERFORMANCE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FinishPerformance* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishPerformance*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FINISHPERFORMANCE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
