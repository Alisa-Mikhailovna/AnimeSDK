#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class LittleGameComponentConfig; }

#define RPG_GAMECORE_LITTLEGAMECOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C81E0)
#define RPG_GAMECORE_LITTLEGAMECOMPONENTCONFIG_LLOAOCDPDLP_OFFSET UNITYSDK_OFFSET(0x1F8CA590)
#define RPG_GAMECORE_LITTLEGAMECOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8CA530)
#define RPG_GAMECORE_LITTLEGAMECOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CA4F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int LittleGameComponentConfig_TypeDefinitionIndex = 19620;

	class LittleGameComponentConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LITTLEGAMECOMPONENTCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameComponentConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameComponentConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LITTLEGAMECOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameComponentConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameComponentConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LITTLEGAMECOMPONENTCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

		::System::Boolean LLOAOCDPDLP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LITTLEGAMECOMPONENTCONFIG_LLOAOCDPDLP_OFFSET))(this);
		}

	};
}
