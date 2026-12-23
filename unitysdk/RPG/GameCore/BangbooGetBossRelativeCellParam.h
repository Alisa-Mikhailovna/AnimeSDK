#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TutorialDynamicParamBase.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooGetBossRelativeCellParam; }

#define RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F3EA0)
#define RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F3EB0)
#define RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F3E50)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooGetBossRelativeCellParam_TypeDefinitionIndex = 20853;

	class BangbooGetBossRelativeCellParam : public ::RPG::GameCore::TutorialDynamicParamBase
	{
	public:
		::System::Int32 LaneOffset; // 0x10
		::System::Int32 CellOffset; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooGetBossRelativeCellParam* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetBossRelativeCellParam*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooGetBossRelativeCellParam* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetBossRelativeCellParam*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
