#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingLineEffectController; }
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER___C__DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7E3CA0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER___C__DISPLAYCLASS19_0___LOAD_B__0_OFFSET UNITYSDK_OFFSET(0xE7E3FC0)

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingLineEffectController___c__DisplayClass19_0_TypeDefinitionIndex = 82810;

	class BangbooVsChenlingLineEffectController___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController* __4__this; // 0x10
		::UnityEngine::Vector3 sourcePosition; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER___C__DISPLAYCLASS19_0_CTOR_OFFSET))(this);
		}

		::System::Void __Load_b__0(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER___C__DISPLAYCLASS19_0___LOAD_B__0_OFFSET))(this, a1);
		}

	};
}
