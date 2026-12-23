#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ShowBattleZZZQTEUI; }
namespace System { class String; }

#define RPG_GAMECORE_SHOWBATTLEZZZQTEUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC32B20)
#define RPG_GAMECORE_SHOWBATTLEZZZQTEUI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC32B30)
#define RPG_GAMECORE_SHOWBATTLEZZZQTEUI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC32AF0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ShowBattleZZZQTEUI_TypeDefinitionIndex = 24439;

	class ShowBattleZZZQTEUI : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::String* IconPath; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SHOWBATTLEZZZQTEUI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleZZZQTEUI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleZZZQTEUI*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SHOWBATTLEZZZQTEUI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleZZZQTEUI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleZZZQTEUI*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SHOWBATTLEZZZQTEUI_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
