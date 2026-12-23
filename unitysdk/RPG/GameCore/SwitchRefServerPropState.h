#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/SwitchRefBase.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class SwitchRefServerPropState; }

#define RPG_GAMECORE_SWITCHREFSERVERPROPSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9F970)
#define RPG_GAMECORE_SWITCHREFSERVERPROPSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9F980)
#define RPG_GAMECORE_SWITCHREFSERVERPROPSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCA0040)

namespace RPG::GameCore
{
	inline static constexpr unsigned int SwitchRefServerPropState_TypeDefinitionIndex = 18318;

	class SwitchRefServerPropState : public ::RPG::GameCore::SwitchRefBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SWITCHREFSERVERPROPSTATE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchRefServerPropState* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchRefServerPropState*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SWITCHREFSERVERPROPSTATE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchRefServerPropState* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchRefServerPropState*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SWITCHREFSERVERPROPSTATE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
