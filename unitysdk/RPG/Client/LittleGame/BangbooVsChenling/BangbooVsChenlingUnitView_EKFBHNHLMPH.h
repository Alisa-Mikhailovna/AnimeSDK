#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DEBEAKKOHLN;
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_EKFBHNHLMPH_CTOR_OFFSET UNITYSDK_OFFSET(0xE7EF6D0)

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingUnitView_EKFBHNHLMPH_TypeDefinitionIndex = 82816;

	class BangbooVsChenlingUnitView_EKFBHNHLMPH : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* DBIIPEEDBHI; // 0x10
		::DEBEAKKOHLN* KPDIEJCFJNP; // 0x18
		::System::Single ODEFCKHBKBO; // 0x20
		::System::Boolean GEOPPFCKACN; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_EKFBHNHLMPH_CTOR_OFFSET))(this);
		}

	};
}
