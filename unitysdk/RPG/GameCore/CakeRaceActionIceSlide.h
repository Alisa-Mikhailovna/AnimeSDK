#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CakeRaceActionBase.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CakeRaceActionIceSlide; }

#define RPG_GAMECORE_CAKERACEACTIONICESLIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F609A30)
#define RPG_GAMECORE_CAKERACEACTIONICESLIDE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F609A40)
#define RPG_GAMECORE_CAKERACEACTIONICESLIDE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6099A0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CakeRaceActionIceSlide_TypeDefinitionIndex = 19132;

	class CakeRaceActionIceSlide : public ::RPG::GameCore::CakeRaceActionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CAKERACEACTIONICESLIDE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionIceSlide* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionIceSlide*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CAKERACEACTIONICESLIDE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionIceSlide* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionIceSlide*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CAKERACEACTIONICESLIDE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
