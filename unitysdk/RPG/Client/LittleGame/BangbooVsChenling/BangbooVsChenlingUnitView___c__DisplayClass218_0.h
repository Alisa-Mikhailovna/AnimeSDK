#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/RPG/Client/TriggerEffectCallbackParams.h"
namespace RPG::Client { class AttachPointMapping; }
namespace RPG::Client { class MonoEffect; }
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingUnitView; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW___C__DISPLAYCLASS218_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7EEFE0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW___C__DISPLAYCLASS218_0___FIREEFFECT_B__0_OFFSET UNITYSDK_OFFSET(0xE7EF9B0)

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingUnitView___c__DisplayClass218_0_TypeDefinitionIndex = 82817;

	class BangbooVsChenlingUnitView___c__DisplayClass218_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* targetTransform; // 0x10
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* __4__this; // 0x18
		::System::String* effectPath; // 0x20
		::RPG::Client::AttachPointMapping* attachPointMapping; // 0x28
		::UnityEngine::Vector3 positionOffset; // 0x30
		::System::Int32 targetBindingVersion; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW___C__DISPLAYCLASS218_0_CTOR_OFFSET))(this);
		}

		::System::Void __FireEffect_b__0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW___C__DISPLAYCLASS218_0___FIREEFFECT_B__0_OFFSET))(this, a1, a2);
		}

	};
}
