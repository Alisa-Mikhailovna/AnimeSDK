#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace System { class Action; }

#define IJLMAKFOEBK_BABMAHFONDP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0AAA0)

inline static constexpr unsigned int IJLMAKFOEBK_BABMAHFONDP_TypeDefinitionIndex = 75536;

	class IJLMAKFOEBK_BABMAHFONDP : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::Action* LHPEBLDOIMK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLMAKFOEBK_BABMAHFONDP_CTOR_OFFSET))(this);
		}

	};
