#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JLOIJNFDOID;
namespace RPG::Client { class MapNpcDef; }
namespace RPG::GameCore { class EntityManager; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelNPCStillConfigData; }
namespace RPG::GameCore { class NPCDataRow; }

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION___C__DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFAC0CF0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION___C__DISPLAYCLASS11_0__CLIENTCREATESTILLNPC_B__0_OFFSET UNITYSDK_OFFSET(0xFAE2480)

namespace RPG::GameCore
{
	inline static constexpr unsigned int EntityManagerExtension___c__DisplayClass11_0_TypeDefinitionIndex = 60140;

	class EntityManagerExtension___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::JLOIJNFDOID* stillModelCmpt; // 0x10
		::RPG::GameCore::LevelNPCStillConfigData* stillConfigData; // 0x18
		::RPG::Client::MapNpcDef* npcDef; // 0x20
		::RPG::GameCore::EntityManager* pEntityManager; // 0x28
		::RPG::GameCore::NPCDataRow* npcRow; // 0x30
		::RPG::GameCore::GameEntity* pEntity; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ENTITYMANAGEREXTENSION___C__DISPLAYCLASS11_0_CTOR_OFFSET))(this);
		}

		::System::Void _ClientCreateStillNPC_b__0(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ENTITYMANAGEREXTENSION___C__DISPLAYCLASS11_0__CLIENTCREATESTILLNPC_B__0_OFFSET))(this, a1);
		}

	};
}
