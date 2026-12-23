#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UISkillIndex.h"
#include "unitysdk/System/Object.h"
class EANKAFJCEEH;
namespace RPG::GameCore { class BattleInstance; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SkillData; }

#define FENBKKMELOI_FAGLLHAFHKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1716B240)

inline static constexpr unsigned int FENBKKMELOI_FAGLLHAFHKA_TypeDefinitionIndex = 75108;

	class FENBKKMELOI_FAGLLHAFHKA : public ::System::Object
	{
	public:
		::RPG::GameCore::SkillData* IJGAPCNDIAG; // 0x10
		::RPG::GameCore::BattleInstance* DOLKMGHOGBM; // 0x18
		::EANKAFJCEEH* HLIIPKKCPOM; // 0x20
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x28
		::RPG::Client::UISkillIndex KNKEPHGJENN; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENBKKMELOI_FAGLLHAFHKA_CTOR_OFFSET))(this);
		}

	};
