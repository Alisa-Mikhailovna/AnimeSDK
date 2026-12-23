#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class BattleSilverWolf999CustomUIData; }
namespace RPG::GameCore { class GameEntity; }

#define KCEOHCCIPIE_FCHBMAIMAJI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A3530)

inline static constexpr unsigned int KCEOHCCIPIE_FCHBMAIMAJI_TypeDefinitionIndex = 75177;

	class KCEOHCCIPIE_FCHBMAIMAJI : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::RPG::Client::BattleSilverWolf999CustomUIData* FJCAKOIDONG; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEOHCCIPIE_FCHBMAIMAJI_CTOR_OFFSET))(this);
		}

	};
