#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ChenLing/ChenLingSoldierState.h"
#include "unitysdk/RPG/GameCore/ChenLingBattleInitPosition.h"
#include "unitysdk/RPG/GameCore/ChenLingSoldierScale.h"
#include "unitysdk/System/Object.h"

#define GHJDHNMCJDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAD68E0)

inline static constexpr unsigned int GHJDHNMCJDE_TypeDefinitionIndex = 45538;

	class GHJDHNMCJDE : public ::System::Object
	{
	public:
		::System::UInt32 GJKEMDINKGO; // 0x10
		::RPG::GameCore::ChenLingSoldierScale NEMDKBKDFDN; // 0x14
		::RPG::GameCore::ChenLingBattleInitPosition LDDBFJDDNJO; // 0x18
		::RPG::Client::LittleGame::ChenLing::ChenLingSoldierState MEPFOEEGBEA; // 0x1C
		::System::Boolean HFINPNHFENI; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 BHDDBJBGENI; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJDHNMCJDE_CTOR_OFFSET))(this);
		}

	};
