#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TutorialDynamicParamBase.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooGetUnitCellParam; }

#define RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F4030)
#define RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F4040)
#define RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F3FE0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooGetUnitCellParam_TypeDefinitionIndex = 20852;

	class BangbooGetUnitCellParam : public ::RPG::GameCore::TutorialDynamicParamBase
	{
	public:
		::System::UInt32 BangbooID; // 0x10
		::System::UInt32 Star; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooGetUnitCellParam* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetUnitCellParam*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooGetUnitCellParam* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetUnitCellParam*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
