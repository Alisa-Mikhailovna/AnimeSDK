#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingDialogConfig; }
namespace RPG::GameCore { class BangbooVsChenlingPlayDialogActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYDIALOGACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F501010)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYDIALOGACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F501020)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYDIALOGACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F500F50)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPlayDialogActionConfig_TypeDefinitionIndex = 17339;

	class BangbooVsChenlingPlayDialogActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingDialogConfig* Dialog; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYDIALOGACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayDialogActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayDialogActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYDIALOGACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayDialogActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayDialogActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYDIALOGACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
