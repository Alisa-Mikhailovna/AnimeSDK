#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGPREPARECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2B0D0)

namespace RPG::Client
{
	inline static constexpr unsigned int ChenLingPrepareConfig_TypeDefinitionIndex = 75757;

	class ChenLingPrepareConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single DragDistance; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGPREPARECONFIG_CTOR_OFFSET))(this);
		}

	};
}
