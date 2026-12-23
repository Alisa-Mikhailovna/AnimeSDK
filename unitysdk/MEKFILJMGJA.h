#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ShowDamageTextType.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define MEKFILJMGJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC911040)

inline static constexpr unsigned int MEKFILJMGJA_TypeDefinitionIndex = 57936;

	class MEKFILJMGJA : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::RPG::GameCore::ShowDamageTextType GMPGDEINODK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKFILJMGJA_CTOR_OFFSET))(this);
		}

	};
