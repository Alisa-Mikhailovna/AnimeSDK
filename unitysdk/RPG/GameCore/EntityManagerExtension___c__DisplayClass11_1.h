#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class BillboardComponent; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION___C__DISPLAYCLASS11_1_CTOR_OFFSET UNITYSDK_OFFSET(0xFAC0D00)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION___C__DISPLAYCLASS11_1__CLIENTCREATESTILLNPC_B__1_OFFSET UNITYSDK_OFFSET(0xFAE24C0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int EntityManagerExtension___c__DisplayClass11_1_TypeDefinitionIndex = 60141;

	class EntityManagerExtension___c__DisplayClass11_1 : public ::System::Object
	{
	public:
		::RPG::GameCore::BillboardComponent* billboardCmpt; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ENTITYMANAGEREXTENSION___C__DISPLAYCLASS11_1_CTOR_OFFSET))(this);
		}

		::System::Void _ClientCreateStillNPC_b__1(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ENTITYMANAGEREXTENSION___C__DISPLAYCLASS11_1__CLIENTCREATESTILLNPC_B__1_OFFSET))(this, a1);
		}

	};
}
