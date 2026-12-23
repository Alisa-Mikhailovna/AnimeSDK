#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class FateModifierListConfig; }

#define RPG_GAMECORE_FATEMODIFIERLISTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F73CBF0)
#define RPG_GAMECORE_FATEMODIFIERLISTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F73CBB0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int FateModifierListConfig_TypeDefinitionIndex = 20074;

	class FateModifierListConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FATEMODIFIERLISTCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateModifierListConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateModifierListConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FATEMODIFIERLISTCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
