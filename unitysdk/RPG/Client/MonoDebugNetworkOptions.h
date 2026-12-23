#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define RPG_CLIENT_MONODEBUGNETWORKOPTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90F70)

namespace RPG::Client
{
	inline static constexpr unsigned int MonoDebugNetworkOptions_TypeDefinitionIndex = 76065;

	class MonoDebugNetworkOptions : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONODEBUGNETWORKOPTIONS_CTOR_OFFSET))(this);
		}

	};
}
