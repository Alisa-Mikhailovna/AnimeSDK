#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define RPG_CLIENT_DEBUGLITTLEGAMEGRAPHNAVIGATION_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA15C0)

namespace RPG::Client
{
	inline static constexpr unsigned int DebugLittleGameGraphNavigation_TypeDefinitionIndex = 71487;

	class DebugLittleGameGraphNavigation : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DEBUGLITTLEGAMEGRAPHNAVIGATION_CTOR_OFFSET))(this);
		}

	};
}
