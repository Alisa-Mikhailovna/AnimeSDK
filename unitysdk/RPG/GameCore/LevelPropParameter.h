#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class LevelPropParameter; }

#define RPG_GAMECORE_LEVELPROPPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B6010)
#define RPG_GAMECORE_LEVELPROPPARAMETER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8B65B0)
#define RPG_GAMECORE_LEVELPROPPARAMETER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B6110)

namespace RPG::GameCore
{
	inline static constexpr unsigned int LevelPropParameter_TypeDefinitionIndex = 18038;

	class LevelPropParameter : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LEVELPROPPARAMETER_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPropParameter* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropParameter*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LEVELPROPPARAMETER_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPropParameter* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropParameter*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LEVELPROPPARAMETER_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
