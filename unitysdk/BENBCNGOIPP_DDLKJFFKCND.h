#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixVec2.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define BENBCNGOIPP_DDLKJFFKCND_CTOR_OFFSET UNITYSDK_OFFSET(0xBF03670)

inline static constexpr unsigned int BENBCNGOIPP_DDLKJFFKCND_TypeDefinitionIndex = 56596;

	class BENBCNGOIPP_DDLKJFFKCND : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* BMGCODOIPNJ; // 0x10
		::RPG::GameCore::FixVec2 PECPBEOHOJC; // 0x18
		::System::Void _ctor(::RPG::GameCore::FixVec2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixVec2))((::PBYTE)hIl2Cpp + BENBCNGOIPP_DDLKJFFKCND_CTOR_OFFSET))(this, a1);
		}

	};
