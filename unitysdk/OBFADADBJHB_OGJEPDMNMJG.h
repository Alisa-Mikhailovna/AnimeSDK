#pragma once
#include "unitysdk/unitysdk.h"
class OBFADADBJHB;
namespace RPG::GameCore { class GameEntity; }

#define OBFADADBJHB_OGJEPDMNMJG_ONAFTERMODELARTLOAD_OFFSET UNITYSDK_OFFSET(0x2D040)
#define OBFADADBJHB_OGJEPDMNMJG_ONBEFOREMODELARTUNLOAD_OFFSET UNITYSDK_OFFSET(0x2D0A0)

inline static constexpr unsigned int OBFADADBJHB_OGJEPDMNMJG_TypeDefinitionIndex = 80464;

	struct alignas(8) OBFADADBJHB_OGJEPDMNMJG
	{
		::OBFADADBJHB* CDBFKCOGHNL; // 0x10
		::System::Void OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + OBFADADBJHB_OGJEPDMNMJG_ONAFTERMODELARTLOAD_OFFSET))(this, a1);
		}

		::System::Void OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + OBFADADBJHB_OGJEPDMNMJG_ONBEFOREMODELARTUNLOAD_OFFSET))(this, a1);
		}

	};
