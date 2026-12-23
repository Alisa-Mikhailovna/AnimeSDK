#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightOverrideBackEndHP; }
namespace RPG::GameCore { class TargetEvaluator; }

#define RPG_GAMECORE_GRIDFIGHTOVERRIDEBACKENDHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D6DB0)
#define RPG_GAMECORE_GRIDFIGHTOVERRIDEBACKENDHP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7D6DC0)
#define RPG_GAMECORE_GRIDFIGHTOVERRIDEBACKENDHP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7D6D80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightOverrideBackEndHP_TypeDefinitionIndex = 20955;

	class GridFightOverrideBackEndHP : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::TargetEvaluator* TargetBE; // 0x18
		::RPG::GameCore::TargetEvaluator* HPEntity; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTOVERRIDEBACKENDHP_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightOverrideBackEndHP* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightOverrideBackEndHP*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTOVERRIDEBACKENDHP_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightOverrideBackEndHP* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightOverrideBackEndHP*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTOVERRIDEBACKENDHP_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
