#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_PETALINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xE0BB1C0)

namespace RPG::Client
{
	inline static constexpr unsigned int Effect_PetalInstance_TypeDefinitionIndex = 73720;

	class Effect_PetalInstance : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single TimeLocation; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_PETALINSTANCE_CTOR_OFFSET))(this);
		}

	};
}
