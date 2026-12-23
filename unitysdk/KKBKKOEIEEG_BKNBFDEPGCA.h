#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define KKBKKOEIEEG_BKNBFDEPGCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F8E80)

inline static constexpr unsigned int KKBKKOEIEEG_BKNBFDEPGCA_TypeDefinitionIndex = 74677;

	class KKBKKOEIEEG_BKNBFDEPGCA : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBKKOEIEEG_BKNBFDEPGCA_CTOR_OFFSET))(this);
		}

	};
