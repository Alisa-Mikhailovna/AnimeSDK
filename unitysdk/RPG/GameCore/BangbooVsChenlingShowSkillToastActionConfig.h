#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingShowSkillToastActionConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSHOWSKILLTOASTACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F505250)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSHOWSKILLTOASTACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F505260)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSHOWSKILLTOASTACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F505200)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingShowSkillToastActionConfig_TypeDefinitionIndex = 17316;

	class BangbooVsChenlingShowSkillToastActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::Client::TextID TextID; // 0x18
		::System::String* AttachPoint; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSHOWSKILLTOASTACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingShowSkillToastActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingShowSkillToastActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSHOWSKILLTOASTACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingShowSkillToastActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingShowSkillToastActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSHOWSKILLTOASTACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
