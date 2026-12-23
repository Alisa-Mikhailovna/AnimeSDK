#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class SetDynamicValueByCustomName; }

#define RPG_GAMECORE_SETDYNAMICVALUEBYCUSTOMNAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5D470)
#define RPG_GAMECORE_SETDYNAMICVALUEBYCUSTOMNAME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB5D480)
#define RPG_GAMECORE_SETDYNAMICVALUEBYCUSTOMNAME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB5D440)

namespace RPG::GameCore
{
	inline static constexpr unsigned int SetDynamicValueByCustomName_TypeDefinitionIndex = 22839;

	class SetDynamicValueByCustomName : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETDYNAMICVALUEBYCUSTOMNAME_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByCustomName* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByCustomName*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETDYNAMICVALUEBYCUSTOMNAME_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByCustomName* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByCustomName*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETDYNAMICVALUEBYCUSTOMNAME_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
