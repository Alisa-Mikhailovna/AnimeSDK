#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GridFightModifierConfigBase.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightModifierAddAugmentQualityConfig; }

#define RPG_GAMECORE_GRIDFIGHTMODIFIERADDAUGMENTQUALITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CF2F0)
#define RPG_GAMECORE_GRIDFIGHTMODIFIERADDAUGMENTQUALITYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7CF300)
#define RPG_GAMECORE_GRIDFIGHTMODIFIERADDAUGMENTQUALITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7CF2B0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightModifierAddAugmentQualityConfig_TypeDefinitionIndex = 20319;

	class GridFightModifierAddAugmentQualityConfig : public ::RPG::GameCore::GridFightModifierConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTMODIFIERADDAUGMENTQUALITYCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightModifierAddAugmentQualityConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModifierAddAugmentQualityConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTMODIFIERADDAUGMENTQUALITYCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightModifierAddAugmentQualityConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModifierAddAugmentQualityConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTMODIFIERADDAUGMENTQUALITYCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
