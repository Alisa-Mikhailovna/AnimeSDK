#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/STTaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ST_Main_ElfTakeOutTakeOrder; }

#define RPG_GAMECORE_ST_MAIN_ELFTAKEOUTTAKEORDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB36820)
#define RPG_GAMECORE_ST_MAIN_ELFTAKEOUTTAKEORDER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB36830)
#define RPG_GAMECORE_ST_MAIN_ELFTAKEOUTTAKEORDER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB36760)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ST_Main_ElfTakeOutTakeOrder_TypeDefinitionIndex = 22572;

	class ST_Main_ElfTakeOutTakeOrder : public ::RPG::GameCore::STTaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ST_MAIN_ELFTAKEOUTTAKEORDER_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_ElfTakeOutTakeOrder* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfTakeOutTakeOrder*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ST_MAIN_ELFTAKEOUTTAKEORDER_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_ElfTakeOutTakeOrder* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfTakeOutTakeOrder*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ST_MAIN_ELFTAKEOUTTAKEORDER_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
