#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TurnBasedGameMode; }

#define NGKDIJMICHI_OLEMPDMMIJM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC30260)

inline static constexpr unsigned int NGKDIJMICHI_OLEMPDMMIJM_TypeDefinitionIndex = 74787;

	class NGKDIJMICHI_OLEMPDMMIJM : public ::System::Object
	{
	public:
		::RPG::GameCore::TurnBasedGameMode* HKEACDBJCOD; // 0x10
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKDIJMICHI_OLEMPDMMIJM_CTOR_OFFSET))(this);
		}

	};
