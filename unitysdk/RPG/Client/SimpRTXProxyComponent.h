#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define RPG_CLIENT_SIMPRTXPROXYCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF4EE400)

namespace RPG::Client
{
	inline static constexpr unsigned int SimpRTXProxyComponent_TypeDefinitionIndex = 73372;

	class SimpRTXProxyComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SIMPRTXPROXYCOMPONENT_CTOR_OFFSET))(this);
		}

	};
}
