#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RogueDoorSetGotoInfo; }

#define RPG_GAMECORE_ROGUEDOORSETGOTOINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB9F90)
#define RPG_GAMECORE_ROGUEDOORSETGOTOINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAB9FA0)
#define RPG_GAMECORE_ROGUEDOORSETGOTOINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAB9ED0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RogueDoorSetGotoInfo_TypeDefinitionIndex = 23320;

	class RogueDoorSetGotoInfo : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUEDOORSETGOTOINFO_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDoorSetGotoInfo* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDoorSetGotoInfo*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUEDOORSETGOTOINFO_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDoorSetGotoInfo* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDoorSetGotoInfo*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUEDOORSETGOTOINFO_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
