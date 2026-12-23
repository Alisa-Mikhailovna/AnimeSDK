#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client { class ChenLingFesGameInstance; }

#define RPG_CLIENT_DEBUGCHENLINGFESRUNTIME_CTOR_OFFSET UNITYSDK_OFFSET(0xDE9F9B0)

namespace RPG::Client
{
	inline static constexpr unsigned int DebugChenLingFesRuntime_TypeDefinitionIndex = 62752;

	class DebugChenLingFesRuntime : public ::UnityEngine::MonoBehaviour
	{
	public:
		::RPG::Client::ChenLingFesGameInstance* ChenLingFesGameInstance; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DEBUGCHENLINGFESRUNTIME_CTOR_OFFSET))(this);
		}

	};
}
