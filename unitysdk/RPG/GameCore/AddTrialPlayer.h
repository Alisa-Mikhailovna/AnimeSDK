#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AddTrialPlayer; }

#define RPG_GAMECORE_ADDTRIALPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F437730)
#define RPG_GAMECORE_ADDTRIALPLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F437740)
#define RPG_GAMECORE_ADDTRIALPLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4376F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AddTrialPlayer_TypeDefinitionIndex = 22637;

	class AddTrialPlayer : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADDTRIALPLAYER_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddTrialPlayer* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddTrialPlayer*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADDTRIALPLAYER_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddTrialPlayer* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddTrialPlayer*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADDTRIALPLAYER_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
