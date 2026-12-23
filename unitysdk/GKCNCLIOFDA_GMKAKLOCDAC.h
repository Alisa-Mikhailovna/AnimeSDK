#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKCNCLIOFDA_AGKDIPPABMF.h"
namespace RPG::GameCore { class GameEntity; }

#define GKCNCLIOFDA_GMKAKLOCDAC_CDBEKELOIKI_OFFSET UNITYSDK_OFFSET(0x1752AAF0)
#define GKCNCLIOFDA_GMKAKLOCDAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1752AAE0)

inline static constexpr unsigned int GKCNCLIOFDA_GMKAKLOCDAC_TypeDefinitionIndex = 55827;

	class GKCNCLIOFDA_GMKAKLOCDAC : public ::GKCNCLIOFDA_AGKDIPPABMF
	{
	public:
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x18
		::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::Single))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_GMKAKLOCDAC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean CDBEKELOIKI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_GMKAKLOCDAC_CDBEKELOIKI_OFFSET))(this);
		}

	};
