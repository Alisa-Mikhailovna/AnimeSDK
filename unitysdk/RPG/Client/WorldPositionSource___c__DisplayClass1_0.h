#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class WorldPositionSource; }
namespace System { template <typename T> class Action_1; }

#define RPG_CLIENT_WORLDPOSITIONSOURCE___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF937EC0)
#define RPG_CLIENT_WORLDPOSITIONSOURCE___C__DISPLAYCLASS1_0__SUBSCRIBE_B__0_OFFSET UNITYSDK_OFFSET(0xF937F90)

namespace RPG::Client
{
	inline static constexpr unsigned int WorldPositionSource___c__DisplayClass1_0_TypeDefinitionIndex = 76015;

	class WorldPositionSource___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::Vector3>* onNext; // 0x10
		::RPG::Client::WorldPositionSource* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_WORLDPOSITIONSOURCE___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::System::Void _Subscribe_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_WORLDPOSITIONSOURCE___C__DISPLAYCLASS1_0__SUBSCRIBE_B__0_OFFSET))(this);
		}

	};
}
