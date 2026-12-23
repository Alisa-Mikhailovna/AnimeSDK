#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class BattleInstance; }

#define MNJNHIAPNKD_NPCMPBKFMPO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA64CD0)

inline static constexpr unsigned int MNJNHIAPNKD_NPCMPBKFMPO_TypeDefinitionIndex = 75187;

	class MNJNHIAPNKD_NPCMPBKFMPO : public ::System::Object
	{
	public:
		::RPG::GameCore::BattleInstance* DOLKMGHOGBM; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJNHIAPNKD_NPCMPBKFMPO_CTOR_OFFSET))(this);
		}

	};
